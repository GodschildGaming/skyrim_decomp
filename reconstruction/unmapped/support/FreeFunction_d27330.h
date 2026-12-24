// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond27330, Key_d27330, Pair_d27330, Slot_d27330, Table_d27330, hash, key, value, next, mask, slots, unknown, pair: GUESS(low)
#pragma once

struct Key_d27330 {
    unsigned char unknown[20];
    unsigned hash;
};

struct Pair_d27330 {
    Key_d27330* key;
    unsigned long long value[2];
};

struct Slot_d27330 {
    long long next;
    Pair_d27330 pair;
};

struct Table_d27330 {
    unsigned long long unknown;
    unsigned long long mask;
    Slot_d27330 slots[1];
};

unsigned long long* Functiond27330(Table_d27330* const* source, Key_d27330* const* query);
