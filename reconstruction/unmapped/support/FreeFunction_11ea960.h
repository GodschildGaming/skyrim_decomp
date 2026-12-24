// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Visitor11ea960, VisitMethods11ea960, slots, visit, methods, Item11ea960, Methods11ea960, finish, process, Group11ea960, table, unknown, items, values, itemCount, valueCount, reserved, tail, Function11ea960, group, visitor: GUESS(low)
#pragma once

struct Visitor11ea960;
struct VisitMethods11ea960 {
    void* slots[1];
    void (*visit)(Visitor11ea960*, void*);
};

struct Visitor11ea960 {
    VisitMethods11ea960* methods;
};

struct Item11ea960;
struct Methods11ea960 {
    void* slots[4];
    void (*finish)(Item11ea960*, Visitor11ea960*);
    void (*process)(Item11ea960*, Visitor11ea960*);
};

struct Item11ea960 {
    Methods11ea960* methods;
};

struct Group11ea960 {
    void* table;
    void* unknown;
    Item11ea960** items;
    unsigned* values;
    unsigned short itemCount;
    unsigned short valueCount;
    char reserved[20];
    Item11ea960* tail;
};

void Function11ea960(Group11ea960* group, Visitor11ea960* visitor);  // compared: 0x11ea960
