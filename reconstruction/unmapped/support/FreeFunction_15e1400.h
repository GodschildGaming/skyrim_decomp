// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e1400, Entry15e1400, Buffer15e1400, excluded, first, end, limit, prefix, rest, entries15e1400, count15e1400, destroy15e1400, copy15e1400, grow15e1400: GUESS(low)
#pragma once

struct Entry15e1400 {
    char prefix[0xe5];
    bool excluded;
    char rest[0x8a];
};

struct Buffer15e1400 {
    Entry15e1400* first;
    Entry15e1400* end;
    Entry15e1400* limit;
};

extern Entry15e1400* entries15e1400;
extern unsigned count15e1400;
void destroy15e1400(Entry15e1400*);
void copy15e1400(Entry15e1400*, const Entry15e1400*);
void grow15e1400(Buffer15e1400*, Entry15e1400*, const Entry15e1400*);

void Function15e1400(Buffer15e1400* buffer);
