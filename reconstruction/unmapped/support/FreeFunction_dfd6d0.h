// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfd6d0, Block_dfd6d0, refs, data, Heap_dfd6d0, slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot7, slot8, slot9, slot10, slot11, release, heap_dfd6d0: GUESS(low)
#pragma once

struct Block_dfd6d0
{
    unsigned refs;
    void* data;
};

struct Heap_dfd6d0
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void release(void*) = 0;
};

extern "C" Heap_dfd6d0* heap_dfd6d0;

extern "C" Block_dfd6d0** Functiondfd6d0(Block_dfd6d0** dest, Block_dfd6d0* const* source);
