// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NodeCollector_1139650, NodeCollector_11396b0, NodeCollector_1139710, NodeCollector_1139770, NodeCollector_1151f00, Collect, CollectedNode1139650, first, second, third, PointerArray1139650, data, size, capacityAndFlags, PushBack, ArrayAllocator1139650, ReserveMore1139650, items: GUESS(low) STANDIN
// g_arrayAllocator1139650: GUESS(low); the global at 0x20D3B88
// unk00: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>

struct CollectedNode1139650
{
    std::uint8_t unk00[0x10];  // 00
    void*        first;        // 10
    void*        second;       // 18
    void*        third;        // 20
};

// Opaque to these functions, which only pass its address on.
struct ArrayAllocator1139650;

extern ArrayAllocator1139650 g_arrayAllocator1139650;  // 0x20D3B88

void ReserveMore1139650(ArrayAllocator1139650& a_allocator, void* a_array, int a_itemSize);  // callee at 0xAAF3D0

// The low 30 bits of the capacity count items, the top two are flags.
struct PointerArray1139650
{
    // Adds an item behind the last one.
    void PushBack(void* a_item)
    {
        if (size == (capacityAndFlags & 0x3FFFFFFF)) {
            ReserveMore1139650(g_arrayAllocator1139650, this, sizeof(void*));
        }
        data[size++] = a_item;
    }

    void** data;              // 00
    int    size;              // 08
    int    capacityAndFlags;  // 0C
};

class NodeCollector_1139650
{
public:
    virtual float Collect(const CollectedNode1139650* a_node);

    PointerArray1139650 items;  // 08
};

class NodeCollector_11396b0
{
public:
    virtual float Collect(const CollectedNode1139650* a_node);

    PointerArray1139650 items;  // 08
};

class NodeCollector_1139710
{
public:
    virtual float Collect(const CollectedNode1139650* a_node);

    PointerArray1139650 items;  // 08
};

class NodeCollector_1139770
{
public:
    virtual float Collect(const CollectedNode1139650* a_node);

    PointerArray1139650 items;  // 08
};

class NodeCollector_1151f00
{
public:
    virtual float Collect(const CollectedNode1139650* a_node);

    PointerArray1139650 items;  // 08
};
