// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1613430, Entry1613430, slot0, slot1, process, List1613430, prefix, entries, selected: GUESS(low)
#pragma once

#include <vector>

struct Entry1613430 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void process() = 0;
};

struct List1613430 {
    unsigned char prefix[0x58];
    std::vector<Entry1613430*> entries;
    int selected;

};

void Function1613430(List1613430* list);
