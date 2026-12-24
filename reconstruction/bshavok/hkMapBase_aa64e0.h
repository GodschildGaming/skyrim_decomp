// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names and declarations from the sibling decompilation through hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase: CRASHLOGGER_PDB(59818@2026.10.24)
// MapTypesaa64e0, MapTypesac50a0, MapTypesac50a0B, MapTypesb70fb0, MapTypesc66260, MapTypesc6a9b0, MapTypesc70770, MapTypesc77ae0, MapTypescbef30: GUESS(low) STANDIN; the key and value types of each map, which are not known. Functions that lie together share one
// getCapacity, isValid, reserve, clearAndDeallocate, isPowerOfTwo, useStorage: GUESS(medium); named after what they do
// elements, elementCount, hashMask, a_allocator, a_index, a_count, a_storage, a_capacity, a_value: GUESS(low)
#pragma once

#include "hkBool.h"
#include "../unmapped/support/Global20bce08.h"

struct MapTypesaa64e0;
struct MapTypesac50a0;
struct MapTypesac50a0B;
struct MapTypesb70fb0;
struct MapTypesc66260;
struct MapTypesc6a9b0;
struct MapTypesc70770;
struct MapTypesc77ae0;
struct MapTypescbef30;

// A hash map with open addressing. Its capacity is a power of two.
template <class Types>
class hkMapBase
{
public:
    // An empty map without storage.
    hkMapBase() :
        elements(nullptr),
        elementCount(0),
        hashMask(-1)
    {}

    ~hkMapBase() { clearAndDeallocate(Global20bce08::unk); }

    int getCapacity() const { return (hashMask + 1) & 0x7FFFFFFF; }

    // Whether an index lies inside the storage. The index after the last one stands for "not found".
    hkBool isValid(int a_index) const { return a_index <= hashMask; }

    void reserve(int a_count) { reserve(Global20bce08::unk, a_count); }

    static int isPowerOfTwo(int a_value) { return (a_value & (a_value - 1)) == 0; }

    // Takes storage that belongs to someone else. The highest bit of the count marks that it must not be freed.
    void useStorage(void* a_storage, int a_count, int a_capacity)
    {
        elements = a_storage;
        elementCount = a_count | 0x80000000;
        hashMask = a_capacity - 1;
    }

    void reserve(HeapAllocator20bce08& a_allocator, int a_count);
    void clearAndDeallocate(HeapAllocator20bce08& a_allocator);

    void* elements;      // 00
    int   elementCount;  // 08
    int   hashMask;      // 0C
};
