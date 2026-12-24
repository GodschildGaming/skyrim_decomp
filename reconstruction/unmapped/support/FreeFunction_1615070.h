// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1615070, Item1615070, Dispatch1615070, reserved, unused, toggle, slots, select, List1615070, prefix, first, last, capacity, index, apply, View1615070, list, Source1615070, Event1615070, source, value, kind, update1615070: GUESS(low)
#pragma once

struct Item1615070 {
    struct Dispatch1615070 {
        void* reserved[15];
        void (*toggle)(Item1615070*, bool);
    } *slots;
    inline void select(bool active)
    {
        slots->toggle(this, active);
    }
};

struct List1615070 {
    char prefix[0x58];
    Item1615070** first;
    Item1615070** last;
    Item1615070** capacity;
    int index;

    inline void apply(bool active)
    {
        if (index >= 0 && static_cast<unsigned long long>(index) < static_cast<unsigned long long>(last - first))
            first[index]->select(active);
    }
};

struct View1615070 {
    char prefix[0x68];
    List1615070* list;
};

struct Source1615070 {
    char prefix[0x30];
    List1615070* list;
};

struct Event1615070 {
    Source1615070* source;
    int reserved;
    int value;
    int unused;
    int kind;
};

extern "C" void update1615070(List1615070*, int);

extern "C" void Function1615070(View1615070* view, Event1615070* event);
