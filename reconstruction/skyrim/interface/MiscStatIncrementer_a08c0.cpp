// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: written after this author's own unit for 0x1798010 (skyrim/interface/MiscStatIncrementer_1798010), same change; the class comes from the header of that unit, and the definition is the same.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa08c0 g_spellsLearnedIncrementer (startup)
// CI hash: 0xa08c0 ??__Eg_spellsLearnedIncrementer@@YAXXZ
// Adapted bodies: the compared definition, from this author's own unit for 0x1798010 (skyrim/interface/MiscStatIncrementer_1798010)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "MiscStatIncrementer_a08c0.h"

// guess: counts learned spells in the misc statistics.
static MiscStatIncrementer<SpellsLearned::Event> g_spellsLearnedIncrementer(&g_miscStat31a51c0);
