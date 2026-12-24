// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Node1562410, List1562410, Registry1562410, g_registry1562410, Published1562410, next, tail, head, unk00, unk04, first, second, unk28: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node1562410
{
    Node1562410* next;  // 00
};

struct List1562410
{
    // Starts empty, with the tail at the head.
    List1562410() :
        tail(&head)
    {
        head.next = nullptr;
    }

    Node1562410* tail;  // 00
    Node1562410 head;   // 08
};

struct Registry1562410;

extern Registry1562410* g_registry1562410;

struct Published1562410
{
    Published1562410();
};

struct Registry1562410 : Published1562410
{
    Registry1562410();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    List1562410 first;    // 08
    List1562410 second;   // 18
    void* unk28;          // 28
};

// Publishes the object that is being built.
inline Published1562410::Published1562410()
{
    g_registry1562410 = static_cast<Registry1562410*>(this);
}
