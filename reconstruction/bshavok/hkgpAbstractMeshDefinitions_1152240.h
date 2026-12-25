// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol names through the included headers; CrashLogger names; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_a_f4_mhkdisablemathconstructors.cpp:239
// hkgpAbstractMeshDefinitions, List, Pool, Item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// PoolAllocator, Allocate, AllocateNewPool: GUESS(low) STANDIN
// m_data, m_pool, m_items, m_free, m_prev, m_next, m_used, m_firstPool, m_allocator, m_numUsed, m_uid, m_source, m_position, m_normal, m_refs, m_tag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkgpMeshBase, Vertex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4f: declared in hkMatrix3f_aab170.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkMatrix3f_aab170.h"

struct hkgpAbstractMeshDefinitions
{
    // Memory for items of one type, taken from the heap in pools.
    template <class T, int PoolSize>
    struct PoolAllocator
    {
        struct Pool;

        // An item, or the link to the next free one, and the pool it belongs to.
        struct Item
        {
            T m_data;
            Pool* m_pool;
        };

        struct Pool
        {
            Item m_items[PoolSize];
            Item* m_free;
            Pool* m_prev;
            Pool* m_next;
            std::int32_t m_used;
        };

        // Copies a value into a free item. The heap is expected to give a new pool whenever one is needed.
        T* Allocate(const T& a_value)
        {
            Pool* pool = m_firstPool;
            if (!pool || !pool->m_free) {
                pool = AllocateNewPool();
            }
            Item* item = pool->m_free;
            pool->m_free = *reinterpret_cast<Item**>(item);
            item->m_pool = pool;
            pool->m_used++;
            new (&item->m_data) T(a_value);
            return &item->m_data;
        }

        Pool* AllocateNewPool();  // callee at 0x1152520

        Pool* m_firstPool;  // 00
    };

    // A list that owns its elements; the newest one comes first.
    template <class T>
    struct List
    {
        // The links of an element. A copied element is in no list yet, so its links are not copied.
        struct Item
        {
            Item() {}
            Item(const Item&) {}

            T* m_next;  // 00
            T* m_prev;  // 08
        };

        T* Allocate(const T& a_value);

        PoolAllocator<T, 32> m_allocator;  // 00
        T* m_used;                         // 08
        std::int32_t m_numUsed;            // 10
        std::uint32_t m_uid;               // 14
    };
};

struct hkgpMeshBase
{
    // A corner of the mesh.
    struct Vertex : public hkgpAbstractMeshDefinitions::List<Vertex>::Item
    {
        hkVector4f m_source;    // 10
        hkVector4f m_position;  // 20
        hkVector4f m_normal;    // 30
        hkVector4f m_data;      // 40
        std::int32_t m_refs;    // 50
        std::int32_t m_tag;     // 54
    };
};
static_assert(sizeof(hkgpMeshBase::Vertex) == 0x60, "Vertex size");
static_assert(sizeof(hkgpAbstractMeshDefinitions::PoolAllocator<hkgpMeshBase::Vertex, 32>::Item) == 0x70, "Item size");
