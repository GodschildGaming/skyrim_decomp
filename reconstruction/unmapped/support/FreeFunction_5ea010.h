// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ea010, Item5ea010, Part5ea010, List5ea010, Owner5ea010, Notice5ea010, Sink5ea010, sink5ea010, erase5ea010, prefix, part, storage, items, local, count, list, kind, reserved, send: GUESS(low)
#pragma once

struct Part5ea010;
struct Item5ea010 {
    char prefix[0x20];
    Part5ea010* part;
};

struct List5ea010 {
    int storage;
    union {
        Item5ea010** items;
        Item5ea010* local[2];
    };
    unsigned count;
};

struct Owner5ea010 {
    char prefix[0x10];
    List5ea010 list;
};

struct Notice5ea010 {
    Part5ea010** part;
    unsigned kind;
};

struct Sink5ea010 {
    virtual void reserved();
    virtual void send(Notice5ea010*, unsigned);
};

extern "C" Sink5ea010* sink5ea010;
extern "C" void erase5ea010(List5ea010*, unsigned index, unsigned count);

void Function5ea010(Owner5ea010* owner, Item5ea010* item);
