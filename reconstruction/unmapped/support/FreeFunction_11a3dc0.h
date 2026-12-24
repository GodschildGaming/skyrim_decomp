// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3dc0, Node11a3dc0, Link11a3dc0, Block11a3dc0, Allocator11a3dc0, Methods11a3dc0, g_allocator11a3dc0, g_nodeOps11a3dc0, g_baseOps11a3dc0, data, prev, next, slots, deallocate, methods, ops, unknown, link, unknown20, ownsBlock, block: GUESS(low)
#pragma once

struct Block11a3dc0 {
    void* data;
};

struct Link11a3dc0 {
    Link11a3dc0* prev;
    Link11a3dc0* next;
};

struct Allocator11a3dc0;
struct Methods11a3dc0 {
    void* slots[12];
    void (*deallocate)(Allocator11a3dc0*, void*);
};
struct Allocator11a3dc0 {
    Methods11a3dc0* methods;
};

extern "C" {
extern Allocator11a3dc0* g_allocator11a3dc0;
extern const void* g_nodeOps11a3dc0[];
extern const void* g_baseOps11a3dc0[];
}

struct Node11a3dc0 {
    const void** ops;
    void* unknown;
    Link11a3dc0 link;
    char unknown20[8];
    bool ownsBlock;
    Block11a3dc0* block;
};

void Function11a3dc0(Node11a3dc0* node);
