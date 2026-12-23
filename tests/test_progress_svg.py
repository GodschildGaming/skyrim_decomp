"""The progress picture is deterministic, matches the tracked data and never shows an unnamed percentage."""
from collections import Counter
from html import escape
from pathlib import Path
import json
import re
import sys
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import build_progress_svg as gen
import record_store

ROOT = gen.ROOT


class ProgressSvgTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.progress, cls.scope = gen.load(ROOT)
        # The published inventory can revisit more than 64 shards in function order.
        # Keep its immutable match shards warm for this fixture instead of decompressing
        # the same blocks over and over. Reads still use record_store's ordinary checks.
        shards = sum(1 for _ in (ROOT / 'reports').glob('*/packs/match-*.xz'))
        with mock.patch.object(record_store, 'CACHE_SHARDS', max(record_store.CACHE_SHARDS, shards)):
            cls.stats = gen.stats(cls.progress, ROOT, cls.scope['map'])
        # Both renderers use the same real inventory and record-derived statistics.
        with mock.patch.object(gen, 'load', return_value=(cls.progress, cls.scope)), \
                mock.patch.object(gen, 'stats', return_value=cls.stats):
            cls.svg = gen.render(ROOT)
            cls.map = gen.render_map(ROOT)

    def test_the_tracked_map_and_the_scope_file_describe_one_table(self):
        smap = self.scope['map']
        self.assertIsNotNone(smap, 'data/scope-map.json is missing')
        self.assertEqual(smap['build_id'], self.progress['target_build_id'])
        per_area = Counter()
        for bucket, n in zip(smap['buckets'], smap['functions']):
            per_area[gen.area_of(bucket)] += n
        for block in self.scope['areas']['blocks']:
            self.assertEqual(per_area[block['id']], block['functions'], block['id'])
        cats = {c['id']: c['functions'] for c in self.scope['categories']}
        for kind, cat in (('static-initializer', 'init'), ('teardown', 'teardown'), ('eh-funclet', 'funclets'),
                          ('thunk', 'thunks')):
            self.assertEqual(per_area[kind], cats[cat], kind)
        # Inside the denominator: the areas, the generated groups and the import thunks, nothing else.
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        inside = sum(n for b, n in per_area.items() if b not in gen.OUTSIDE_DENOMINATOR)
        self.assertEqual(inside, den['functions'])
        # Every inventory function falls in a run. A function the table lacks would take the previous run's
        # bucket; the inventory is built from the same table, so that is not checked here.
        find = gen.bucket_of(smap)
        self.assertTrue(all(find(fn['rva']) is not None for fn in self.progress['functions']))

    def test_bucket_of_reads_the_runs(self):
        find = gen.bucket_of(dict(buckets=['a', 'static-initializer', 'forms/TESNPC'], runs=[[16, 0], [16, 1], [8, 2]]))
        self.assertEqual([find(r) for r in (0, 16, 31, 32, 39, 40, 10**6)],
                         [None, 'a', 'a', 'static-initializer', 'static-initializer', 'forms/TESNPC', 'forms/TESNPC'])
        self.assertIsNone(gen.bucket_of(None)(16))

    def test_each_function_is_placed_and_counted_by_its_bucket(self):
        # #1567: initializers are drawn as generated code, and thunks are outside the denominator.
        scope_map = dict(buckets=['other', 'static-initializer', 'thunk', 'havok', 'forms/TESNPC'],
                         runs=[[0x100, 0], [0x100, 1], [0x100, 2], [0x100, 3], [0x100, 4]])
        fns = [dict(rva=r, size=s, status=st, name='X::f') for r, s, st in (
            (0x100, 10, 'matched'), (0x200, 20, 'matched'), (0x300, 5, 'matched'), (0x400, 40, 'matched'),
            (0x500, 50, 'matched'), (0x510, 7, 'mapped'))]
        with mock.patch.object(gen, 'units_of', return_value=[('unknown', None)] * 5):
            st = gen.stats(dict(functions=fns), ROOT, scope_map)
        self.assertEqual((st['matched'], st['matched_in'], st['matched_in_bytes'], st['mapped_in']), (5, 4, 120, 1))
        self.assertEqual(st['outside'], {'thunk': 1})
        self.assertEqual(st['by_area'], {'other': 1, 'static-initializer': 1, 'thunk': 1, 'havok': 1, 'forms': 1})
        groups = {g['id']: g for g in gen.segments(self.small_scope(), st)}
        self.assertEqual({k: (g['accepted'], g['accepted_bytes']) for k, g in groups.items()},
                         {'game': (2, 60), 'unknown': (0, 0), 'middleware': (1, 40), 'generated': (1, 20), 'rest': (0, 0)})
        self.assertEqual((groups['game']['mapped'], groups['game']['mapped_bytes']), (1, 7))

    @staticmethod
    def small_scope():
        blocks = [dict(id='forms', label='Forms', treatment='game', functions=100, bytes=1000),
                  dict(id='other', label='Other', treatment='game', functions=50, bytes=500),
                  dict(id='unattributed', label='No class known', treatment='game', functions=300, bytes=3000),
                  dict(id='havok', label='Havok', treatment='library', functions=40, bytes=400)]
        return dict(areas=dict(blocks=blocks),
                    denominators=dict(functions_excluding_funclets_and_thunks=dict(functions=520, bytes=5205)),
                    categories=[dict(id='init', label='Static initializers', functions=20, bytes=200, basis='measured'),
                                dict(id='teardown', label='Static teardown', functions=5, bytes=100, basis='measured'),
                                dict(id='game', label='Ordinary game code', functions=400, bytes=4000,
                                     basis='estimated')])

    def test_segments_partition_the_denominator_and_name_unknown_buckets_apart(self):
        groups = gen.segments(self.small_scope())
        self.assertEqual([(g['id'], g['functions'], g['bytes']) for g in groups],
                         [('game', 150, 1500), ('unknown', 300, 3000), ('middleware', 40, 400),
                          ('generated', 25, 300), ('rest', 5, 5)])
        scope = self.small_scope()
        for bucket, segment in (('forms/TESNPC', 'game'), ('unattributed', 'unknown'), ('havok', 'middleware'),
                                ('teardown', 'generated'), ('import-thunk', 'rest'), ('a-new-kind', 'rest'),
                                ('thunk', None), ('eh-funclet', None), ('outside-text', None)):
            self.assertEqual(gen.segment_of(bucket, scope), segment, bucket)

    def test_a_fill_never_passes_its_track_even_at_the_minimum_width(self):
        import picture_style as look
        for part, whole in ((1, 100000), (9, 10), (10, 10), (12, 10)):
            fill = re.search(r'class="fill" x="([\d.]+)" y="[\d.]+" width="([\d.]+)"', look.bar(10, 0, 200, 24, part, whole))
            self.assertGreaterEqual(float(fill[2]), look.MIN_FILL)
            self.assertLessEqual(float(fill[1]) + float(fill[2]), 210 - 20.5)
        self.assertNotIn('class="fill"', look.bar(10, 0, 200, 24, 0, 10))

    def test_the_level_bar_is_the_sites(self):
        import picture_style as look
        from site_checkout import require_site
        require_site(ROOT)
        css = (ROOT / 'site/style.css').read_text(encoding='utf-8')
        self.assertIn(','.join(f'{colour} {at * 100:g}%' for at, colour in look.LEVEL), css)
        # High contrast: the level bar's own frame picture must go too, or the plain outline is not drawn.
        self.assertRegex(css, r'@media\(forced-colors:active\)\{[^@]*\.bar\{border:1px solid CanvasText\}\.bar\.level\{border-image:none\}')

    def test_the_sites_frames_are_what_frame_art_draws(self):
        import frame_art
        from site_checkout import require_site
        require_site(ROOT)
        for name, text in frame_art.pictures().items():
            self.assertEqual((ROOT / 'site/ui' / name).read_text(encoding='utf-8'), text,
                             f'{name}: run python3 tools/frame_art.py')

    def test_strands_pass_over_and_under_in_turn(self):
        import frame_art
        square = [(-5, -5), (5, -5), (5, 5), (-5, 5)]
        # A line through a square goes under one side and over the other: one opening each.
        self.assertEqual(frame_art.weave([([(-9, 0), (9, 0)], False), (square, True)], 1).count('M'), 3)
        # Two circles side by side cross twice, once each way.
        self.assertEqual(len(frame_art.crossings([(square, True), ([(x + 4, y + 4) for x, y in square], True)])), 2)

    def test_the_compass_knots_keep_their_shape_at_every_width(self):
        from site_checkout import require_site
        require_site(ROOT)
        css = (ROOT / 'site/style.css').read_text(encoding='utf-8')
        # compass.svg is 48 high and its ends are 59 wide: each height the bar takes needs the matching image width.
        rules = re.findall(r'\.compass>div\{[^}]*?height:(\d+)px[^}]*?(?:fill / 0 |border-image-width:0 )(\d+)px', css)
        self.assertEqual(len(rules), 3)
        for height, width in rules:
            self.assertAlmostEqual(int(width), 59 * int(height) / 48, delta=.6)

    def test_the_picture_letters_are_the_sites(self):
        from site_checkout import require_site
        import picture_style as look
        require_site(ROOT)
        self.assertIn(f'font-weight:400;font-display:swap;src:url(data:font/woff2;base64,{look.FACE})',
                      (ROOT / 'site/fonts.css').read_text(encoding='utf-8'))

    def test_summary_counts_one_set_of_functions(self):
        import datetime
        import build_summary_svg as summary
        bucket = {1: 'forms', 2: 'forms', 3: 'thunk', 4: 'forms'}.get
        fns = [dict(build_id='b', rva=r, size=s, status=st) for r, s, st in
               ((1, 1000, 'matched'), (2, 500, 'matched'), (3, 9, 'matched'), (4, 7, 'mapped'))]
        now = summary.counted(dict(target_build_id='b', functions=fns), bucket)
        self.assertEqual(now, {1: 1000, 2: 500})
        day = datetime.date(2026, 12, 3)
        words = re.findall(r'<text[^>]*>([^<]*)</text>', summary.render(now, {1: 1000}, dict(functions=8, bytes=6000), day))
        for expected in ('2', 'of 8', '1.5 KB', 'of 6.0 KB', '6', 'functions · 4.5 KB', '+1', '0.5 KB · Dec 3 UTC', '25.0%'):
            self.assertIn(expected, words)
        unknown = re.findall(r'<text[^>]*>([^<]*)</text>', summary.render(now, None, dict(functions=8, bytes=6000), day))
        self.assertIn('–', unknown)

    def test_matched_today_starts_from_the_last_commit_before_the_utc_day(self):
        import datetime
        import os
        import subprocess
        import tempfile
        import build_summary_svg as summary
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'data').mkdir()

            def git(*args, when='2026-12-01T00:00:00+00:00'):
                env = dict(os.environ, GIT_AUTHOR_DATE=when, GIT_COMMITTER_DATE=when)
                subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@example.invalid', '-c', 'commit.gpgsign=false',
                                '-c', 'core.hooksPath=', *args], cwd=root, env=env, check=True, capture_output=True)

            def commit(size, when):
                (root / summary.DATA).write_text(json.dumps(dict(functions=[dict(rva=1, size=size)])))
                git('add', '-A')
                git('commit', '-m', str(size), when=when)

            git('init', '-q', '-b', 'main')
            commit(1, '2026-12-01T12:00:00+00:00')
            commit(2, '2026-12-02T23:59:00+00:00')
            # Still the 2nd in New York, already the 3rd in UTC.
            commit(3, '2026-12-02T19:30:00-05:00')
            commit(4, '2026-12-03T09:00:00+00:00')
            # A branch commit dated the 2nd reaches main on the 3rd, so it is part of the 3rd.
            git('checkout', '-q', '-b', 'side')
            commit(5, '2026-12-02T10:00:00+00:00')
            git('checkout', '-q', 'main')
            git('merge', '--no-ff', '-m', 'merge', 'side', when='2026-12-03T10:00:00+00:00')

            def start(day):
                found = summary.before(datetime.date(2026, 12, day), root)
                return found and found['functions'][0]['size']
            self.assertEqual([start(day) for day in (1, 2, 3, 4)], [None, 1, 2, 5])

    def test_shares_never_round_a_small_part_to_zero(self):
        self.assertEqual([gen.share(0, 10), gen.share(1, 1000), gen.share(3, 4), gen.share(1, 0)],
                         ['0%', '<1%', '75%', '–'])

    def test_every_row_of_the_table_is_drawn_with_its_share(self):
        rows = gen.work_rows(self.scope, self.stats)
        groups = [g for g in gen.segments(self.scope, self.stats) if g['functions']]
        self.assertEqual([r[0] for r in rows if not r[4]], [g['title'] for g in groups])
        texts = [t for t in re.findall(r'<text[^>]*>([^<]*)</text>', self.svg)]
        for label, accepted, mapped, functions, _ in rows:
            # label, then its own share, then its own counts, in that order with nothing between.
            i = texts.index(escape(label))
            self.assertEqual(texts[i + 1:i + 3], [gen.share(accepted, functions), f'{accepted:,} / {functions:,}'],
                             label)
            self.assertLessEqual(accepted + mapped, functions, label)
        # Area rows carry their own mapped functions; together they are the game segment's.
        game = next(g for g in groups if g['id'] == 'game')
        self.assertEqual(sum(r[2] for r in rows if r[4]), game['mapped'])
        self.assertEqual(sum(r[1] for r in rows if r[4]), game['accepted'])

    def test_the_remainder_row_is_only_import_thunks(self):
        smap = self.scope['map']
        thunks = sum(n for b, n in zip(smap['buckets'], smap['functions']) if b == 'import-thunk')
        rest = next(g for g in gen.segments(self.scope) if g['id'] == 'rest')
        self.assertEqual(rest['functions'], thunks)
        self.assertEqual(dict(gen.SEGMENTS)['rest'], 'Import thunks')

    def test_without_a_map_the_class_map_falls_back_to_unit_names(self):
        scope = dict(areas=dict(blocks=[dict(id='forms', label='Forms', treatment='game', functions=10,
                                             classes=[dict(name='TESNPC', functions=4)],
                                             other_classes=dict(classes=2, functions=6))]))
        st = dict(classes=Counter({'TESNPC': 9}), by_bucket={'forms': 5}, mapped_scope=False)
        (area,) = gen.map_areas(scope, st)
        self.assertEqual((area['classes'][0]['done'], area['other']['done']), (4, 0))
        st.update(mapped_scope=True, by_bucket={'forms/TESNPC': 3, 'forms': 9})
        (area,) = gen.map_areas(scope, st)
        self.assertEqual((area['classes'][0]['done'], area['other']['done']), (3, 6))

    def test_area_rows_are_the_whole_measured_area(self):
        blocks = [dict(id='forms', label='Forms', treatment='game', functions=100),
                  dict(id='magic', label='Magic', treatment='game', functions=300),
                  dict(id='unattributed', label='No class known', treatment='game', functions=1000),
                  dict(id='havok', label='Havok', treatment='library', functions=50),
                  dict(id='std', label='CRT', treatment='library', functions=50)]
        st = dict(by_area=dict(forms=40, magic=999, unattributed=10, havok=5, std=1))
        self.assertEqual(gen.area_rows(dict(areas=dict(blocks=blocks)), st),
                         [('Magic', 300, 300), ('Forms', 40, 100), ('No class known', 10, 1000),
                          ('Middleware, class known', 6, 100)])

    def test_the_panels_agree_with_each_other(self):
        st = self.stats
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        groups = {g['id']: g for g in gen.segments(self.scope, st)}
        # One partition of the denominator, and every accepted function inside it drawn in exactly one segment.
        self.assertEqual(sum(g['functions'] for g in groups.values()), den['functions'])
        self.assertEqual(sum(g['bytes'] for g in groups.values()), den['bytes'])
        self.assertEqual(sum(g['accepted'] for g in groups.values()), st['matched_in'])
        self.assertEqual(sum(g['accepted_bytes'] for g in groups.values()), st['matched_in_bytes'])
        self.assertEqual(sum(g['mapped'] for g in groups.values()), st['mapped_in'])
        for g in groups.values():
            self.assertLessEqual(g['accepted'] + g['mapped'], g['functions'], g['id'])
            self.assertLessEqual(g['accepted_bytes'] + g['mapped_bytes'], g['bytes'], g['id'])
        # The area rows are the same populations as the ordinary-code segments.
        rows = gen.area_rows(self.scope, st)
        self.assertEqual((sum(r[1] for r in rows[:-2]), sum(r[2] for r in rows[:-2])),
                         (groups['game']['accepted'], groups['game']['functions']))
        self.assertEqual(rows[-2][1:], (groups['unknown']['accepted'], groups['unknown']['functions']))
        self.assertEqual(rows[-1], (groups['middleware']['title'], groups['middleware']['accepted'],
                                    groups['middleware']['functions']))
        self.assertIn(f'{groups["game"]["accepted"]:,} / {groups["game"]["functions"]:,}', self.svg)
        self.assertIn('MATCHED BY KIND OF CODE', self.svg)
        self.assertNotIn('Remaining by area', self.svg)
        self.assertNotIn('Compiler-generated code', self.svg)

    def test_the_site_uses_the_same_counts_as_the_readme(self):
        # review of #3185: the site called a removed function and read the old counts.
        import site_charts
        import site_sky
        with mock.patch.object(gen, 'stats', return_value=self.stats):
            standing = site_charts.standing(self.progress, self.scope, ROOT)
            sky = site_sky.render(self.progress, self.scope, ROOT, 'v')
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        self.assertIn(f'{self.stats["matched_in"]:,} of {den["functions"]:,}', standing)
        for g in gen.segments(self.scope, self.stats):
            if g['bytes'] > 0:
                self.assertIn(f'{g["accepted"]:,} of {g["functions"]:,} functions accepted', standing)
        self.assertIn(f'{self.stats["matched_in"]:,}/{den["functions"]:,}', sky)
        self.assertNotIn(f'{self.stats["matched"]:,}/{den["functions"]:,}', sky)
        # One area panel, each area with a star chart linked to it.
        self.assertNotIn('Accepted functions in classes with a known area', standing)
        for block in self.scope['areas']['blocks']:
            if block['id'] in site_sky.SKILLS:
                self.assertIn(f'<a href="#sky-{block["id"]}">{escape(block["label"])}</a>', standing)
        # The plate's bar and number: accepted inside the denominator, over it.
        plate = re.search(r'Matched</span> <b>([\d,]+)</b><span class="bar level" style="--v:([\d.]+)"', sky)
        self.assertEqual(plate.groups(), (f'{self.stats["matched_in"]:,}',
                                          f'{self.stats["matched_in"] / den["functions"]:.4f}'))

    def test_stats_reads_the_tracked_map_unless_given_one(self):
        # The site calls stats(data, root) and relies on it finding data/scope-map.json itself.
        import tempfile
        smap = dict(buckets=['forms/TESNPC', 'thunk', 'unattributed'], functions=[1, 1, 1],
                    runs=[[0x1000, 0], [0x10, 1], [0x10, 2]])
        progress = dict(functions=[dict(rva=0x1000, size=8, status='matched'),
                                   dict(rva=0x1010, size=4, status='matched'),
                                   dict(rva=0x1020, size=2, status='mapped')])
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'data').mkdir()
            (root / gen.SCOPE_MAP).write_text(json.dumps(smap))
            st = gen.stats(progress, root)
            self.assertTrue(st['mapped_scope'])
            self.assertEqual((st['by_bucket'], st['outside'], st['matched_in']),
                             ({'forms/TESNPC': 1, 'thunk': 1}, {'thunk': 1}, 1))
            self.assertEqual(st['mapped_by_bucket'], {'unattributed': 1})
            bare = gen.stats(progress, root, None)
            self.assertFalse(bare['mapped_scope'])
            self.assertEqual((bare['by_bucket'], bare['matched_in']), ({'unattributed': 2}, 2))

    def test_check_requires_the_rendered_picture(self):
        import tempfile
        import check
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'docs').mkdir()
            for name in ('progress.svg', 'progress-map.svg'):
                (root / 'docs' / name).write_text('<svg/>')
            current = mock.patch.object(gen, 'render', return_value='<svg/>')
            current_map = mock.patch.object(gen, 'render_map', return_value='<svg/>')
            with current, current_map:
                check.check_progress_svg(root)
            with mock.patch.object(gen, 'render', return_value='<svg>new</svg>'), current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)
            with current, mock.patch.object(gen, 'render_map', return_value='<svg>new</svg>'):
                with self.assertRaisesRegex(ValueError, 'progress-map.svg is out of date'):
                    check.check_progress_svg(root)
            (root / 'docs/progress.svg').unlink()
            with current, current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)

    def test_self_contained_and_small(self):
        self.assertLess(len(self.svg.encode()), 600_000)
        for forbidden in ('<script', '<image', 'http://', '@import', 'href='):
            if forbidden == 'http://':
                self.assertEqual(self.svg.count('http://'), 1)  # the SVG namespace only
            else:
                self.assertNotIn(forbidden, self.svg)
        self.assertNotRegex(self.svg, r'\d{4}-\d{2}-\d{2}')

    def test_counts_match_data(self):
        matched = [f for f in self.progress['functions'] if f['status'] == 'matched']
        outside = sum(self.stats['outside'].values())
        self.assertEqual(self.stats['matched_in'] + outside, len(matched))

    def test_scope_categories_sum_to_denominator(self):
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        cats = [c for c in self.scope['categories'] if c['id'] not in ('funclets', 'thunks')]
        self.assertEqual(sum(c['functions'] for c in cats), den['functions'])
        self.assertEqual(sum(c['bytes'] for c in cats), den['bytes'])
        for c in self.scope['categories']:
            self.assertIn(c['basis'], ('measured', 'estimated'))
            self.assertTrue(c['method'])

    def test_percentages_name_a_measured_denominator(self):
        texts = re.findall(r'<text[^>]*>([^<]*)</text>', self.svg)
        with_pct = [t for t in texts if '%' in t]
        self.assertTrue(with_pct)
        # A bare share is only a table row's, under a heading naming the row's measured functions as its whole, and
        # each is drawn right before that row's own "accepted / functions" (checked by the row test below).
        self.assertIn(escape(gen.ROW_SHARE_NOTE), texts)
        rows = len(gen.work_rows(self.scope, self.stats))
        bare = [t for t in with_pct if re.fullmatch(r'(<1|\d+)%', t)]
        self.assertEqual(len(bare), rows)
        for t in with_pct:
            self.assertTrue(t in bare or t == escape(gen.ROW_SHARE_NOTE), t)
        self.assertIsNone(self.progress['scope']['functions'])

    def test_every_scope_category_is_named_and_every_estimate_labelled(self):
        text = ' '.join(re.findall(r'<text[^>]*>([^<]*)</text>', self.svg))
        for c in self.scope['categories']:
            est = ' est.' if c['basis'] == 'estimated' else ''
            self.assertIn(escape(f'{c["label"]} {c["functions"]:,}{est}'), ' '.join(text.split()))

    def test_the_bar_draws_only_measured_segments(self):
        for g in gen.segments(self.scope, self.stats):
            if g['bytes'] > 0:
                self.assertIn(escape(g['title']), self.svg)
                self.assertIn(f'{g["accepted"]:,} / {g["functions"]:,}', self.svg)
        self.assertTrue(all(b['basis'] == 'measured' for b in self.scope['areas']['blocks']))

    def test_no_text_is_clipped_or_small(self):
        for svg in (self.svg, self.map):
            self.assertNotIn('clip-path', svg)
            sizes = [float(v) for v in re.findall(r'font-size:([\d.]+)px', svg)]
            self.assertGreaterEqual(min(sizes), 12)

    def test_map_is_self_contained(self):
        self.assertLess(len(self.map.encode()), 600_000)
        for forbidden in ('<script', '<image', '@import', 'href=', '%'):
            self.assertNotIn(forbidden, self.map)
        self.assertEqual(self.map.count('http://'), 1)

    def test_map_names_every_listed_class_once_per_tile(self):
        st = self.stats
        areas = gen.map_areas(self.scope, st)
        labels = re.findall(r'<text[^>]*class="bl">([^<]*)</text>', self.map)
        classes = [c for a in areas for c in a['classes']]
        others = [a for a in areas if a['other'] and a['other']['functions'] > 0]
        self.assertEqual(len(labels), len(classes) + len(others))
        for c in classes:
            self.assertLessEqual(c['done'], c['functions'])
            expect = f'{c["name"]}  {c["done"]:,}/{c["functions"]:,}' if c['done'] else c['name']
            self.assertIn(escape(expect), labels)
        for a in others:
            self.assertLessEqual(a['other']['done'], a['other']['functions'])
        shown = sum(c['done'] for c in classes) + sum(a['other']['done'] for a in others)
        self.assertIn(f'{shown:,} of the {st["matched"]:,} accepted functions', self.map)
        self.assertLessEqual(shown, st['matched'])
        # A function counts for its own class: an area's tiles add up to the area's accepted functions.
        for a in areas:
            self.assertEqual(sum(c['done'] for c in a['classes']) + (a['other'] or {}).get('done', 0),
                             st['by_area'].get(a['id'], 0))


class UnitReadOrderTests(unittest.TestCase):
    """Reading accepted records in inventory order must not decompress a shard more than once."""

    def setUp(self):
        import json
        import lzma
        import tempfile
        self.lzma = lzma
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        build = self.root / 'reports' / 'b1'
        (build / 'packs').mkdir(parents=True)
        self.fns, shards = [], {}
        # Three shards visited round-robin: the worst case for a cache that holds one shard.
        for i in range(12):
            rva = (i % 3) * 0x10000 + 0x1000 + i * 0x10
            name = f'0x{rva:x}.json'
            area, cls = ('Alpha', f'Class{i % 4}') if i % 2 else ('Beta', f'Class{i % 4}_{rva:x}')
            record = json.dumps({'source': {'compiled': f'reconstruction/{area}/{cls}.cpp'}})
            shards.setdefault(record_store.shard_of(name), {})[name] = record
            self.fns.append(dict(id=f'f{i}', rva=rva, status='matched', size=4, name=f'X{i}::f',
                                 report=f'reports/b1/{name}'))
        for (kind, shard), entries in shards.items():
            (build / 'packs' / f'{kind}-{shard}.xz').write_bytes(record_store.encode(entries))

    def count_decompressions(self, call):
        real = self.lzma.decompress
        calls = []
        with mock.patch.object(record_store, 'CACHE_SHARDS', 1), \
                mock.patch.object(record_store.lzma, 'decompress', side_effect=lambda *a: calls.append(1) or real(*a)):
            record_store._cache.clear()
            result = call()
        return result, len(calls)

    def test_units_keep_inventory_order_and_read_each_shard_once(self):
        units, reads = self.count_decompressions(lambda: gen.units_of(self.fns, self.root))
        self.assertEqual(reads, 3)
        self.assertEqual(units, [('Alpha' if i % 2 else 'Beta', f'Class{i % 4}') for i in range(12)])

    def test_two_pictures_in_one_scope_read_the_records_once(self):
        def twice():
            with gen.memo_scope():
                return gen.units_of(self.fns, self.root), gen.units_of(self.fns, self.root)
        (first, second), reads = self.count_decompressions(twice)
        self.assertEqual((first, reads), (second, 3))

    def test_a_function_without_a_usable_record_has_no_known_unit(self):
        (self.root / 'reports/b1/0x900000.json').write_text('[]')
        fns = [dict(report=r) for r in (None, 'reports/b1/0x800000.json', 'reports/b1/0x900000.json')] + [{}]
        self.assertEqual(gen.units_of(fns, self.root), [('unknown', None)] * 4)

    def test_stats_match_the_per_function_reading(self):
        stats, _ = self.count_decompressions(lambda: gen.stats(dict(functions=self.fns), self.root))
        self.assertEqual(stats['areas'], {'Alpha': 6, 'Beta': 6})
        self.assertEqual(stats['classes'], {f'Class{c}': 3 for c in range(4)})


if __name__ == '__main__':
    unittest.main()
