// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51e690, Slot51e690, Item51e690, Manager51e690, Queue51e690, g_manager51e690, Enqueue51e690, prefix, state, item, queue, epoch: GUESS(low)
#pragma once

#include <intrin.h>

struct Item51e690
{
    unsigned prefix[3];
// volatile: Interlocked updates share this reference state across threads.
    volatile long state;
};

struct Slot51e690
{
    Item51e690* item;
};

struct Queue51e690
{
    unsigned char prefix[384];
};

struct Manager51e690
{
    unsigned char prefix[504];
    Queue51e690 queue;
    unsigned epoch;
};

extern "C" Manager51e690* g_manager51e690;
extern "C" void Enqueue51e690(Queue51e690*, Item51e690*, unsigned);

Slot51e690* Function51e690(Slot51e690* slot, Item51e690* replacement);
