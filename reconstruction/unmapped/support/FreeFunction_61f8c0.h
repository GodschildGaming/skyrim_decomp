// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61f8c0, List61f8c0, Item61f8c0, value, Manager61f8c0, items, capacity, count, manager61f8c0, state61f8c0, initialize61f8c0, release61f8c0, freeStorage61f8c0: GUESS(low)
#pragma once

struct Item61f8c0 {
    void* value;
    ~Item61f8c0();
};

struct List61f8c0 {
    Item61f8c0* items;
    unsigned long long capacity;
    unsigned count;
};

struct Manager61f8c0;
extern Manager61f8c0 manager61f8c0;
extern unsigned state61f8c0;
void initialize61f8c0(Manager61f8c0*, unsigned*);
void release61f8c0(Manager61f8c0*, void*, unsigned);
void freeStorage61f8c0(List61f8c0*);

inline Item61f8c0::~Item61f8c0()
{
    auto item = value;
    if (state61f8c0 != 2)
        initialize61f8c0(&manager61f8c0, &state61f8c0);
    release61f8c0(&manager61f8c0, item, 0);
}

void Function61f8c0(List61f8c0* list, bool discardStorage);
