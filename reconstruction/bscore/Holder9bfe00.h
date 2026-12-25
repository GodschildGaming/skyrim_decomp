// Source exposure: mixed (the pinned image listing; through BSScrapArray_9c5200.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Holder9bfe00, Counted9bfe00: GUESS(low) STANDIN; only the size and the callee are known
// Release_630200, object, a_object: GUESS(low)
#pragma once

#include "BSScrapArray_9c5200.h"

struct Counted9bfe00;

// Gives one reference back; accepts null.
void Release_630200(Counted9bfe00* a_object);  // callee at 0x630200

// The element of the array: a holder of one reference.
struct Holder9bfe00
{
    ~Holder9bfe00() { Release_630200(object); }

    Counted9bfe00* object;  // 00
};
