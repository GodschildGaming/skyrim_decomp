// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond27700, Key_d27700, Name_d27700, Slot_d27700, Pair_d27700, pair, Table_d27700, name, unknown00, cache, key, value, slots, Lookup_d27700, Find_d27700, Prepare_d27700, at: GUESS(low)
#pragma once

struct Name_d27700 {
    void* unknown00;
    void* cache;
};

struct Key_d27700 {
    Name_d27700* name;
};

struct Pair_d27700 {
    Key_d27700* key;
    void* value;
};

struct Slot_d27700 {
    unsigned char unknown00[24];
    Pair_d27700 pair;
};

struct Table_d27700 {
    Slot_d27700* slots;

    Pair_d27700* at(long long index) const
    {
        if (index >= 0) {
            return &slots[index].pair;
        }
        return nullptr;
    }
};

long long Lookup_d27700(Table_d27700* table, Key_d27700* key);
long long Find_d27700(Table_d27700* table, Key_d27700** key);
void Prepare_d27700(Name_d27700* name);

void** Functiond27700(Table_d27700* table, Key_d27700* key, bool direct);  // compared: 0xd27700
