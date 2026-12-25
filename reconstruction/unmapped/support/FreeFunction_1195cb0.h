// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream1195cb0, Operations1195cb0, prefix, position, middle, seek, tail, finish, ops, Session1195cb0, stream, context, pending, Owner1195cb0, unknown, session, Heap1195cb0, HeapOps1195cb0, slots, freeBlock, heap1195cb0, closeContext1195cb0, release1195cb0, Function1195cb0, owner: GUESS(low)
#pragma once

struct Stream1195cb0;
struct Operations1195cb0 {
    void* prefix[4];
    unsigned (*position)(Stream1195cb0*);
    void* middle[9];
    void (*seek)(Stream1195cb0*, unsigned, unsigned);
    void* tail[3];
    void (*finish)(Stream1195cb0*);
};

struct Stream1195cb0 {
    Operations1195cb0* ops;
};

struct Session1195cb0 {
    Stream1195cb0* stream;
    void* context;
    unsigned pending;
};

struct Owner1195cb0 {
    char unknown[16];
    Session1195cb0* session;
};

struct Heap1195cb0;
struct HeapOps1195cb0 {
    void* slots[12];
    void (*freeBlock)(Heap1195cb0*, void*);
};

struct Heap1195cb0 {
    HeapOps1195cb0* ops;
};

extern "C" Heap1195cb0* heap1195cb0;
extern "C" int closeContext1195cb0(void**);
extern "C" void release1195cb0(Stream1195cb0*);

bool Function1195cb0(Owner1195cb0* owner);  // compared: 0x1195cb0
