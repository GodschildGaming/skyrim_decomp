// Source exposure: mixed (sibling game-code names of an included merged header; the pinned image listing).
// Code origin: the resize body follows ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp), made a template over the array type; the three arrays are stand-ins written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array932450, Arraybe6f60, Array14cd640: STANDIN GUESS(low); three arrays whose entries hold pooled string handles
// ResizeOwningArray, Function9321c0, Functionbe44c0, Function14c9c00, ConstructRange, DestroyRange, Allocate, Reallocate, GetEntries, GetCapacity, Entry, size, entry, count, i, ok, a_array, a_newSize, a_capacity, a_start, a_count: GUESS(low)
// Functionbe4c00: GUESS(low); the merged bscore/BSTArray_be4c00.h calls it ConstructDefaultItems, but it runs the destructor at 0xeb1100 on each entry, and that header declares a second BSTArray template that cannot be included beside this one
// BSTArray, DestructItems, EventHandle, DebugTextAnimation, BSTArrayHeap, BSTArrayScrap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50, ArrayAlloc_ce1010, ArrayRealloc_ce10a0, Array14c99d0, Function14c99d0: declared and labelled in the included merged headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_932250.h"
#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_14c99d0.h"

// Entries of two string handles and sixteen more bytes, in heap storage.
struct Array932450 : BSTArray<DebugTextAnimation::AnimEventSink::EventData, BSTArrayHeapAllocator>
{
    using Entry = DebugTextAnimation::AnimEventSink::EventData;

    // Presumably default-constructs a_count entries from index a_start (a guess; not compared here).
    void Function9321c0(std::uint32_t a_start, std::uint32_t a_count);

    // The merged declarations of the two storage functions name a type of their own for the same array.
    bool Allocate(std::uint32_t a_capacity)
    {
        return ArrayAlloc_ce0cd0(reinterpret_cast<BSTArrayHeap*>(this), a_capacity, sizeof(Entry));
    }

    // Moves the present entries to larger storage; see Allocate about the type.
    bool Reallocate(std::uint32_t a_capacity)
    {
        return ArrayRealloc_ce0d50(reinterpret_cast<BSTArrayHeap*>(this), a_capacity, size, 0, 0, sizeof(Entry));
    }

    // The separate copy of the construction loop.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function9321c0(a_start, a_count); }
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { DestructItems(a_start, a_count); }

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(QBuffer()); }
    // The number of entries the storage has room for.
    std::uint32_t GetCapacity() const { return iAllocSize; }

    std::uint32_t size;  // 10
};
static_assert(sizeof(DebugTextAnimation::AnimEventSink::EventData) == 0x20, "EventData size");
static_assert(offsetof(Array932450, iAllocSize) == 0x8, "Array932450::iAllocSize offset");
static_assert(offsetof(Array932450, size) == 0x10, "Array932450::size offset");

// Single string handles in heap storage.
struct Arraybe6f60 : BSTArrayHeap
{
    using Entry = EventHandle;

    // Presumably default-constructs a_count entries from index a_start (a guess; not compared here).
    void Functionbe44c0(std::uint32_t a_start, std::uint32_t a_count);
    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Functionbe4c00(std::uint32_t a_start, std::uint32_t a_count);

    // Gets storage for a_capacity entries.
    bool Allocate(std::uint32_t a_capacity) { return ArrayAlloc_ce0cd0(this, a_capacity, sizeof(Entry)); }
    // Gets larger storage and keeps the present entries.
    bool Reallocate(std::uint32_t a_capacity) { return ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, sizeof(Entry)); }

    // The separate copy of the construction loop.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Functionbe44c0(a_start, a_count); }
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Functionbe4c00(a_start, a_count); }

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(data); }
    // The number of entries the storage has room for.
    std::uint32_t GetCapacity() const { return capacity; }
};
static_assert(sizeof(EventHandle) == 0x8, "EventHandle size");
static_assert(offsetof(Arraybe6f60, capacity) == 0x8, "Arraybe6f60::capacity offset");
static_assert(offsetof(Arraybe6f60, size) == 0x10, "Arraybe6f60::size offset");

// Single string handles in scratch storage, which keeps its allocator in front.
struct Array14cd640 : BSTArrayScrap
{
    using Entry = EventHandle;

    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function14c9c00(std::uint32_t a_start, std::uint32_t a_count);

    // Gets storage for a_capacity entries.
    bool Allocate(std::uint32_t a_capacity) { return ArrayAlloc_ce1010(this, a_capacity, sizeof(Entry)); }
    // Gets larger storage and keeps the present entries.
    bool Reallocate(std::uint32_t a_capacity) { return ArrayRealloc_ce10a0(this, a_capacity, size, 0, 0, sizeof(Entry)); }

    // The merged declaration of the construction loop names a type of its own for the same array.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function14c99d0(reinterpret_cast<Array14c99d0*>(this), a_start, a_count);
    }

    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function14c9c00(a_start, a_count); }

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(data); }
    // The number of entries the storage has room for.
    std::uint32_t GetCapacity() const { return capacity; }
};
static_assert(offsetof(Array14cd640, data) == 0x8, "Array14cd640::data offset");
static_assert(offsetof(Array14cd640, capacity) == 0x10, "Array14cd640::capacity offset");
static_assert(offsetof(Array14cd640, size) == 0x18, "Array14cd640::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
template <class Array>
bool ResizeOwningArray(Array* a_array, std::uint32_t a_newSize);
