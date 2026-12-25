// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione761c0, Record_e761c0, Index_e761c0, prefix, key, tail, entries, count, unknown, flags, Find_e761c0, Insert_e761c0, LowerBound_e761c0: GUESS(low)
#pragma once

#include <cstdint>

struct Record_e761c0 {
    char prefix[40];
    unsigned key;
    char tail[20];
};

struct Index_e761c0 {
    Record_e761c0* entries;
    std::int64_t count;
    char unknown[32];
    bool flags[2];
};

extern "C" Record_e761c0* Find_e761c0(Index_e761c0*, unsigned);
extern "C" void Insert_e761c0(Index_e761c0*, std::int64_t, const Record_e761c0*);

Record_e761c0* Functione761c0(Index_e761c0* index, const Record_e761c0* record);
