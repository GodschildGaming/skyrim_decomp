// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Arena87d5e0, Handle87d5e0, owner, offset, size, storage, unknown, head, Reserve87d5e0, Node87d5e0, first, second, third, Initialize87d5e0, Function87d5e0, arena, value: GUESS(low)
#pragma once

struct Arena87d5e0;

struct Handle87d5e0 {
    Arena87d5e0* owner;
    unsigned offset;
    unsigned size;
};

struct Arena87d5e0 {
    unsigned char* storage;
    char unknown[288];
    Handle87d5e0 head;
    Handle87d5e0* Reserve87d5e0(Handle87d5e0*, unsigned);
};

struct Node87d5e0 {
    void* first;
    void* second;
    void* third;
};

void Initialize87d5e0(Node87d5e0*, void*);

void Function87d5e0(void*, Arena87d5e0* arena, void* value);  // compared: 0x87d5e0
