// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond359f0, Key_d359f0, kind, flags, color, detail, Pair_d359f0, key, value, Slot_d359f0, pair, Table_d359f0, slots, Owner_d359f0, table, find_d359f0, unknown: GUESS(low)
#pragma once

struct Key_d359f0 {
    unsigned kind;
    unsigned flags;
    unsigned color;
    unsigned short detail;
};

struct Pair_d359f0 {
    Key_d359f0 key;
    unsigned long long value;
};

struct Slot_d359f0 {
    unsigned char unknown[32];
    Pair_d359f0 pair;
};

struct Table_d359f0 {
    Slot_d359f0* slots;
};

struct Owner_d359f0 {
    unsigned char unknown[224];
    Table_d359f0 table;
};

extern "C" long long find_d359f0(Table_d359f0*, const Key_d359f0&);

bool Functiond359f0(Owner_d359f0* owner, const Key_d359f0& input);
