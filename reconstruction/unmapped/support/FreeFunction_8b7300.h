// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Arena_8b7300, Handle_8b7300, owner, offset, size, base, unknown, head, Node_8b7300, previous, first, second, reserve_8b7300, initialize_8b7300, Function8b7300, arena, value: GUESS(low)
#pragma once

struct Arena_8b7300;

struct Handle_8b7300 {
    Arena_8b7300* owner;
    unsigned offset;
    unsigned size;
};

struct Arena_8b7300 {
    unsigned char* base;
    unsigned char unknown[288];
    Handle_8b7300 head;
};

struct Node_8b7300 {
    Handle_8b7300 previous;
    void* first;
    void* second;
};

extern "C" {
Handle_8b7300* reserve_8b7300(Arena_8b7300*, Handle_8b7300*, unsigned);
void initialize_8b7300(Node_8b7300*, void*);
}

void Function8b7300(void*, Arena_8b7300* arena, void* value);
