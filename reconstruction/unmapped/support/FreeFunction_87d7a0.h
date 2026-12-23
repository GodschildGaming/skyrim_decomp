// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function87d7a0, Header87d7a0, Base87d7a0, payload, Field87d7a0, handle, Item87d7a0, field, count, reserved, mode, Arena87d7a0, data, gap, current, Range87d7a0, arena, offset, reserve87d7a0, initialize87d7a0: GUESS(low)
#pragma once

#include <new>

struct Base87d7a0 {
    Base87d7a0();
    ~Base87d7a0();
    void* payload[2];
};

struct Field87d7a0 {
    Field87d7a0();
    ~Field87d7a0();
    void* handle;
};

struct Header87d7a0 : Base87d7a0 {
    Field87d7a0 field;
};

struct Item87d7a0 : Header87d7a0 {
    unsigned count = 0;
    unsigned reserved;
    unsigned mode = 2;
};

struct Range87d7a0;

struct Arena87d7a0 {
    Range87d7a0 reserve87d7a0(unsigned);
    unsigned char* data;
    unsigned char gap[0x118];
    unsigned current;
};

struct Range87d7a0 {
    Arena87d7a0* arena;
    unsigned offset;
};


void initialize87d7a0(void*, void*);

void Function87d7a0(void*, Arena87d7a0* arena, void* context);  // compared: 0x87d7a0
