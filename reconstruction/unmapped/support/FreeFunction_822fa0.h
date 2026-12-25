// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the resize body follows ResizeArray_15a6ad0 (unmapped/support/FreeFunction_15a6ad0.cpp), made a template over the array type; the entry constructors follow the merged range functions 0x8dd9a0, 0x1574cb0 and 0xbe4510.
// SPDX-License-Identifier: CC0-1.0
// Array822fa0, Array8de050, Array1574d10, Arraybe7050, Entry822fa0, Entry8de050, Entry1574d10, Entrybe7050: STANDIN GUESS(low); four arrays with one layout, and their entries
// ResizeArray, ConstructRange, ConstructInPlace, GetEntries, Function822d20, Entry, capacity, size, x, y, z, unk0C, unk10, unk18, unk1C, entry, heap, i, ok, a_array, a_newSize, a_start, a_count: GUESS(low)
// Table8dd9a0, Entry8dd9a0, g_default8dd9a0, Buffer1574cb0, Entry1574cb0, Objbe4510, PtrAbe4510, BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <new>

#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_1574cb0.h"
#include "FreeFunction_8dd9a0.h"
#include "Objbe4510.h"

// A point, a pointer-sized value and a float that starts at the lowest value.
struct Entry822fa0
{
    // Starts at the default point, with the lowest float and an empty value.
    Entry822fa0()
    {
        x = g_default8dd9a0[0];
        y = g_default8dd9a0[1];
        z = g_default8dd9a0[2];
        unk18 = -FLT_MAX;
        unk10 = 0;
    }

    float x;              // 00
    float y;              // 04
    float z;              // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    float unk18;          // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(Entry822fa0, unk10) == 0x10, "Entry822fa0::unk10 offset");
static_assert(offsetof(Entry822fa0, unk18) == 0x18, "Entry822fa0::unk18 offset");
static_assert(sizeof(Entry822fa0) == 0x20, "Entry822fa0 size");

// The array of those entries.
struct Array822fa0
{
    using Entry = Entry822fa0;

    // Presumably default-constructs a_count entries from index a_start (a guess; not compared here).
    void Function822d20(std::uint32_t a_start, std::uint32_t a_count);

    // The storage of the array.
    Entry* GetEntries() { return entries; }

    // The separate copy of the construction loop, which the growing path calls.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function822d20(a_start, a_count); }

    Entry* entries;                 // 00
    std::uint32_t capacity;         // 08
    alignas(8) std::uint32_t size;  // 10
};
static_assert(offsetof(Array822fa0, capacity) == 0x8, "Array822fa0::capacity offset");
static_assert(offsetof(Array822fa0, size) == 0x10, "Array822fa0::size offset");

// The merged view of the entry with its default constructor added.
struct Entry8de050 : Entry8dd9a0
{
    // Starts at the default point with no link.
    Entry8de050()
    {
        x = g_default8dd9a0[0];
        y = g_default8dd9a0[1];
        z = g_default8dd9a0[2];
        link = nullptr;
    }
};
static_assert(sizeof(Entry8de050) == 0x20, "Entry8de050 size");

// The merged view of the entry with its default constructor added.
struct Entry1574d10 : Entry1574cb0
{
    // Starts at the default point with no flags.
    Entry1574d10()
    {
        x = g_default8dd9a0[0];
        y = g_default8dd9a0[1];
        z = g_default8dd9a0[2];
        flags = 0;
    }
};
static_assert(sizeof(Entry1574d10) == 0x10, "Entry1574d10 size");

// The merged view of the entry with its default constructor added.
struct Entrybe7050 : PtrAbe4510
{
    // Starts empty, with every bit of its second member set.
    Entrybe7050()
    {
        unk00 = 0;
        unk08 = 0xFFFFFFFF;
    }
};
static_assert(sizeof(Entrybe7050) == 0x10, "Entrybe7050 size");

// The other three arrays add the capacity and the size to the merged views, which declare only the storage pointer.
struct Array8de050 : Table8dd9a0
{
    using Entry = Entry8de050;

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(entries); }

    // The separate copy of the construction loop, which the growing path calls.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function8dd9a0(this, a_start, a_count); }

    std::uint32_t capacity;         // 08
    alignas(8) std::uint32_t size;  // 10
};
static_assert(offsetof(Array8de050, capacity) == 0x8, "Array8de050::capacity offset");
static_assert(offsetof(Array8de050, size) == 0x10, "Array8de050::size offset");

// See Array8de050.
struct Array1574d10 : Buffer1574cb0
{
    using Entry = Entry1574d10;

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(entries); }

    // The separate copy of the construction loop, which the growing path calls.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function1574cb0(this, a_start, a_count); }

    std::uint32_t capacity;         // 08
    alignas(8) std::uint32_t size;  // 10
};
static_assert(offsetof(Array1574d10, capacity) == 0x8, "Array1574d10::capacity offset");
static_assert(offsetof(Array1574d10, size) == 0x10, "Array1574d10::size offset");

// See Array8de050.
struct Arraybe7050 : Objbe4510
{
    using Entry = Entrybe7050;

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(unk00); }

    // The separate copy of the construction loop, which the growing path calls.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Functionbe4510(a_start, a_count); }

    std::uint32_t capacity;         // 08
    alignas(8) std::uint32_t size;  // 10
};
static_assert(offsetof(Arraybe7050, capacity) == 0x8, "Arraybe7050::capacity offset");
static_assert(offsetof(Arraybe7050, size) == 0x10, "Arraybe7050::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
template <class Array>
bool ResizeArray(Array* a_array, std::uint32_t a_newSize);
