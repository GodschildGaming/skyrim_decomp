// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5047b0, Record_5047b0, key, index, flags, links: GUESS(low)
#pragma once

struct Record_5047b0 {
    unsigned long long key;
    unsigned index;
    unsigned flags;
    void* links[2];
};

Record_5047b0* Function5047b0(Record_5047b0* dest, Record_5047b0* source);
