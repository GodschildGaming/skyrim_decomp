// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj1240a0, Function1240a0, Iterator1240a0, Iterator1240a0::current, Node1240a0, g_head369ae40, a_current: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1240a0;

// guess: the head node of a static ordered map.
extern Node1240a0* g_head369ae40;  // at 0x369ae40

struct Iterator1240a0
{
    explicit Iterator1240a0(Node1240a0* a_current) :
        current(a_current)
    {}

    Node1240a0* current;  // 00
};

class Obj1240a0
{
public:
    Iterator1240a0 Function1240a0() const;
};
