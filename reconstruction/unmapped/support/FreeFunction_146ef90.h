// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function146ef90, Storage_146ef90, Collection_146ef90, Pair_146ef90, fields, count, tail, copy_146ef90, first, second, left, right, ~Storage_146ef90, ~Collection_146ef90: GUESS(low)
#pragma once

struct Storage_146ef90 {
    unsigned long long fields[3];
    unsigned long long count;
    unsigned long long tail[2];
    Storage_146ef90(const Storage_146ef90&);
    ~Storage_146ef90();
};
struct Collection_146ef90 : Storage_146ef90 {
    void copy_146ef90(const Collection_146ef90&);
    Collection_146ef90(const Collection_146ef90& source) : Storage_146ef90(source)
    {
        count = 0;
        copy_146ef90(source);
    }
    ~Collection_146ef90();
};
struct Pair_146ef90 {
    unsigned short first, second;
    Collection_146ef90 left, right;
};

Pair_146ef90* Function146ef90(void* destination, const Pair_146ef90* source);
