// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item1613f90, Actions1613f90, reserved, setActive, actions, List1613f90, unknown, first, last, capacityEnd, selected, Owner1613f90, list, Source1613f90, Event1613f90, source, index, flags, kind, select1613f90, update1613f90, active, item, Function1613f90, owner, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1613f90;
struct Actions1613f90 {
    void (*reserved[15])();
    void (*setActive)(Item1613f90*, bool);
};
struct Item1613f90 {
    Actions1613f90* actions;
};
struct List1613f90 {
    char unknown[0x58];
    Item1613f90** first;
    Item1613f90** last;
    void* capacityEnd;
    int selected;
};
struct Owner1613f90 {
    char unknown[0x68];
    List1613f90* list;
};
struct Source1613f90 {
    char unknown[0x30];
    List1613f90* list;
};
struct Event1613f90 {
    Source1613f90* source;
    int unknown;
    int index;
    int flags;
    int kind;
};

extern "C" void select1613f90(List1613f90*, int);

inline void update1613f90(List1613f90* list, bool active)
{
    int index = list->selected;
    if (index >= 0 && static_cast<std::size_t>(index) < static_cast<std::size_t>(list->last - list->first)) {
        auto item = list->first[index];
        item->actions->setActive(item, active);
    }
}

void Function1613f90(Owner1613f90* owner, const Event1613f90* event);
