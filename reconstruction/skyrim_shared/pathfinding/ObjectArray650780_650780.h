// Source exposure: mixed (another repository unit; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows the merged SharedEntryArray_4c0b40.cpp (0x4c0b40)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ObjectArray650780::RemoveRange, from the merged skyrim_shared/pathfinding/SharedEntryArray_4c0b40.cpp; ObjectSlot650780::~ObjectSlot650780, from the slot destructor in its header
// BSTArray: from skyrim_shared/pathfinding/SharedEntryArray_4c0b40.h, labelled there
// CountedObject650780: STANDIN GUESS(low); the caller also reads a second table of virtual functions just before the count
// ObjectSlot650780, ObjectArray650780: STANDIN GUESS(low); the owner of the array sits next to the movement and path adapters of the player
// CountedObject650780::Release, refCount, ObjectArray650780::RemoveRange, unk08, object, held, slots, capacity, size: GUESS(low)
// a_first, a_number, after, moved, slot, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "SharedEntryArray_4c0b40.h"

// An object that keeps its own reference count and is deleted through its virtual destructor.
class CountedObject650780
{
public:
    virtual ~CountedObject650780();  // 00

    // Drops one reference and returns how many remain.
    long Release()
    {
        // atomic: other threads release the same object
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    }

    std::uint8_t  unk08[0x28];  // 08
    std::uint32_t refCount;     // 30
};
static_assert(offsetof(CountedObject650780, refCount) == 0x30, "CountedObject650780::refCount offset");

// One array slot: a counted reference.
struct ObjectSlot650780
{
    // Gives the reference back and deletes the object when it was the last one.
    ~ObjectSlot650780()
    {
        CountedObject650780* const held = object;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    CountedObject650780* object;  // 00
};
static_assert(sizeof(ObjectSlot650780) == 0x8, "ObjectSlot650780 size");

class ObjectArray650780
{
public:
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_number);  // compared: 0x650780

    ObjectSlot650780* slots;     // 00
    std::uint64_t     capacity;  // 08
    BSTArray          size;      // 10
};
static_assert(offsetof(ObjectArray650780, size) == 0x10, "ObjectArray650780::size offset");
