// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function126f490, Buffer_126f490, first_126f490, last_126f490, limit_126f490, count_126f490, entries_126f490, Reset_126f490: GUESS(low)
#pragma once

struct Buffer_126f490 {
    void* first_126f490;
    void* last_126f490;
    void* limit_126f490;
    unsigned long long count_126f490;
    unsigned long long entries_126f490[];
};

extern "C" void Reset_126f490(Buffer_126f490*);

Buffer_126f490* Function126f490(Buffer_126f490* destination, const Buffer_126f490* source);
