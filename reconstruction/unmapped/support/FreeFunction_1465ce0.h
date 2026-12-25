// Source exposure: mixed (the pinned image listing; names from the included merged header, labelled there).
// Code origin: from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_130a840; the lock guard and the release helper come from the included header.
// SPDX-License-Identifier: CC0-1.0
// RefMutex130a840, ScopedMutex130a840, ReleaseRefMutex130a840: from unmapped/support/FreeFunction_130a840.h, labelled there
// Function1465ce0, Node1465ce0, Node1465ce0::unk00, Node1465ce0::peer, Node1465ce0::mutex, Peer1465ce0, Peer1465ce0::node, Peer1465ce0::mutex, a_self: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_130a840.h"

// The other end of the link.
struct Peer1465ce0
{
    void*            node;   // 00
    RefMutex130a840* mutex;  // 08
};
static_assert(offsetof(Peer1465ce0, mutex) == 0x08, "Peer1465ce0::mutex offset");

// This end of the link.
struct Node1465ce0
{
    std::uint64_t    unk00;  // 00
    Peer1465ce0*     peer;   // 08
    RefMutex130a840* mutex;  // 10
};
static_assert(offsetof(Node1465ce0, peer) == 0x08, "Node1465ce0::peer offset");
static_assert(offsetof(Node1465ce0, mutex) == 0x10, "Node1465ce0::mutex offset");

// The merged Obj1463110.h declares this function as Callee1465ce0 without its argument.
void Function1465ce0(Node1465ce0* a_self);  // compared: 0x1465ce0
