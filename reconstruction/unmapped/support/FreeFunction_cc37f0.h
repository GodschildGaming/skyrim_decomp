// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block_cc37f0, data, size, Allocator_cc37f0, release, request_cc37f0, State_cc37f0, slots, allocator, key_cc37f0, lookup_cc37f0, buildLarge_cc37f0, buildSmall_cc37f0, Functioncc37f0, first, second, extra: GUESS(low)
#pragma once

struct Block_cc37f0
{
    void* data;
    unsigned short size;
};

struct Allocator_cc37f0
{
    virtual void release(Block_cc37f0*) = 0;
    virtual Block_cc37f0* request_cc37f0(unsigned) = 0;
};

struct State_cc37f0
{
    void* slots[11];
    Allocator_cc37f0* allocator;
};

extern "C" unsigned key_cc37f0;
extern "C" State_cc37f0* (*lookup_cc37f0)(unsigned);
extern "C" Block_cc37f0* buildLarge_cc37f0(Block_cc37f0*, void*, void*, void*);
extern "C" Block_cc37f0* buildSmall_cc37f0(Block_cc37f0*, void*, void*, void*);

Block_cc37f0* Functioncc37f0(void* first, void* second, void*, void* extra);
