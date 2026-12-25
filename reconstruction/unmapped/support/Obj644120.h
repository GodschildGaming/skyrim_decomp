// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj644120, Obj644120::Function644120, Obj644120::node, Handle644120, Handle644120::ptr, a_ptr: GUESS(low) STANDIN; the owner class is not identified
#pragma once

// A pointer-sized value handed back by value.
class Handle644120
{
public:
    explicit Handle644120(void* a_ptr) : ptr(a_ptr) {}

    void* ptr;  // 00
};
static_assert(sizeof(Handle644120) == 0x8, "Handle644120 size");

class Obj644120
{
public:
    Handle644120 Function644120() const;

    void** node;  // 00
};
static_assert(sizeof(Obj644120) == 0x8, "Obj644120 size");
