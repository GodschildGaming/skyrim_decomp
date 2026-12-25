// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the queue is a template of the compiler's standard headers.
// Ownera819c0, Ownera819c0::Last, Ownera819c0::items, Itema819c0: GUESS(low) STANDIN; neither the owner nor what the pointers point to is identified, only the queue at the owner's start is declared
#pragma once

#include <deque>

// Not defined here: what the pointers in the queue point to.
class Itema819c0;

// guess: an object that starts with a queue of pointers.
class Ownera819c0
{
public:
    // Returns the last pointer in the queue, which must not be empty.
    Itema819c0* Last();

    std::deque<Itema819c0*> items;  // 00
};
