// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj113bd0, Function113bd0, Iterator113bd0, Iterator113bd0::current, Node113bd0, g_head369ad38, a_current: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Node113bd0;

// guess: the head node of a static ordered map.
extern Node113bd0* g_head369ad38;  // at 0x369ad38

struct Iterator113bd0
{
    explicit Iterator113bd0(Node113bd0* a_current) :
        current(a_current)
    {}

    Node113bd0* current;  // 00
};

class Obj113bd0
{
public:
    Iterator113bd0 Function113bd0() const;
};
