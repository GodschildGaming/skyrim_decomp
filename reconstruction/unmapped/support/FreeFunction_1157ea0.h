// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1157ea0, Pool1157ea0, Block1157ea0, Node1157ea0, Allocator1157ea0, Operations1157ea0, allocator1157ea0, previous, next, storage, count, block, blocks, tail, operations, unused, release: GUESS(low)
#pragma once

struct Block1157ea0 {
    char storage[0xe08];
    Block1157ea0* previous;
    Block1157ea0* next;
    int count;
};

struct Node1157ea0 {
    Node1157ea0* previous;
    Node1157ea0* next;
    char storage[0x50];
    Block1157ea0* block;
};

struct Pool1157ea0 {
    Block1157ea0* blocks;
    Node1157ea0* tail;
    int count;
};

struct Allocator1157ea0;
struct Operations1157ea0 {
    void* unused[2];
    void (*release)(Allocator1157ea0*, Block1157ea0*, unsigned);
};

struct Allocator1157ea0 {
    Operations1157ea0* operations;
};

extern "C" Allocator1157ea0 allocator1157ea0;

extern "C" void Function1157ea0(Pool1157ea0* pool, Node1157ea0* node);
