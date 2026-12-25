// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Type1179c60, name, parent, wanted1179c60, Item1179c60, ItemOps1179c60, unknown, type, ops, reserved, value, extra, id, Group1179c60, GroupOps1179c60, unused, apply, items, count, Function1179c60, group: GUESS(low)
#pragma once

struct Type1179c60 {
    const char* name;
    const Type1179c60* parent;
};

extern "C" const Type1179c60 wanted1179c60;

struct Item1179c60;
struct ItemOps1179c60 {
    void* unknown[2];
    const Type1179c60* (*type)(Item1179c60*);
};

struct Item1179c60 {
    ItemOps1179c60* ops;
    char reserved[0x10];
    void* value;
    char extra[0x10];
    int id;
};

struct Group1179c60;
struct GroupOps1179c60 {
    void* unused[56];
    void (*apply)(Group1179c60*, void*);
};

struct Group1179c60 {
    GroupOps1179c60* ops;
    char unknown[0x18];
    Item1179c60** items;
    unsigned short count;
};

void Function1179c60(Group1179c60* group, int id);  // compared: 0x1179c60
