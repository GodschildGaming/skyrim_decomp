// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueStack_a81a30, ValueStack_a81a30::Current, ValueStack_a81a30::nodes, Valuea81a30: GUESS(low) STANDIN; the callers walk a tree of values with it
#pragma once

#include <deque>
#include <deque>

struct Valuea81a30;

class ValueStack_a81a30
{
public:
    Valuea81a30* Current();  // compared: 0xa81a30

    std::deque<Valuea81a30*> nodes;  // 00
};
static_assert(sizeof(ValueStack_a81a30) == 0x28, "ValueStack_a81a30 size");
