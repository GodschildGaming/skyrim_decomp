// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj1106e0, Function1106e0, Iterator1106e0, Iterator1106e0::current, Node1106e0, g_head369ad10, a_current: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1106e0;

// guess: the head node of a static ordered map.
extern Node1106e0* g_head369ad10;  // at 0x369ad10

struct Iterator1106e0
{
    explicit Iterator1106e0(Node1106e0* a_current) :
        current(a_current)
    {}

    Node1106e0* current;  // 00
};

class Obj1106e0
{
public:
    Iterator1106e0 Function1106e0() const;
};
