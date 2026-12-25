// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x11512c0 (reconstruction/bshavok/hkgpAbstractMesh_11512c0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerTypeTreeCache: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the table that holds the function in slot 0 carries this type
// hkReferencedObjectInlineView, DeallocateTagged: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject, the base the type information gives
// Bufferab55b0, Functionab55b0: from unmapped/support/FreeFunction_ab55b0.h, labelled there
// Objabba70, Functionabba70: from unmapped/support/Objabba70.h, labelled there; CrashLogger calls the function hkFreeList::freeAllMemory
// CacheMap_abe600, CacheMap_abe600::storage, CacheMap_abe600::unk10, NameMap_abe600, NodeList_abe600: GUESS(low) STANDIN; what the members hold is a guess
// Calleeabe6d0: GUESS(low); the name the merged Objabe4d0.h gives this callee, which types the member as an empty placeholder
// unk10, nodes, names, unk140, unk158, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "unmapped/support/FreeFunction_ab55b0.h"
#include "unmapped/support/Objabba70.h"

struct NameMap_abe600;

void Calleeabe6d0(NameMap_abe600* a_map);  // callee at 0xabe6d0, not compared here

// A hash map of the cache: its storage and one more word.
struct CacheMap_abe600
{
    // Hands the storage back to the container heap.
    ~CacheMap_abe600() { Functionab55b0(&storage); }

    Bufferab55b0  storage;  // 00
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(CacheMap_abe600) == 0x18, "CacheMap_abe600 size");

// The map whose entries are released before its storage (a guess from the extra call).
struct NameMap_abe600 : CacheMap_abe600
{
    // Presumably releases what the entries own; the base then frees the storage.
    ~NameMap_abe600() { Calleeabe6d0(this); }
};
static_assert(sizeof(NameMap_abe600) == 0x18, "NameMap_abe600 size");

// The free list the tree nodes come from.
struct NodeList_abe600 : Objabba70
{
    // Gives all node memory back.
    ~NodeList_abe600() { Functionabba70(); }
};
static_assert(sizeof(NodeList_abe600) == 0x70, "NodeList_abe600 size");

// Caches the type trees the memory tracker has parsed.
class hkTrackerTypeTreeCache : public hkReferencedObjectInlineView
{
public:
    hkTrackerTypeTreeCache();
    // The destructor is the compiler's own: it destroys the three maps, last one first, and then the node list.
    // Its scalar deleting form is compared: 0xabe600.

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint8_t    unk10[0xA8];  // 010
    NodeList_abe600 nodes;        // 0B8
    NameMap_abe600  names;        // 128
    CacheMap_abe600 unk140;       // 140
    CacheMap_abe600 unk158;       // 158
};
static_assert(offsetof(hkTrackerTypeTreeCache, nodes) == 0xB8, "hkTrackerTypeTreeCache::nodes offset");
static_assert(offsetof(hkTrackerTypeTreeCache, names) == 0x128, "hkTrackerTypeTreeCache::names offset");
static_assert(offsetof(hkTrackerTypeTreeCache, unk140) == 0x140, "hkTrackerTypeTreeCache::unk140 offset");
static_assert(offsetof(hkTrackerTypeTreeCache, unk158) == 0x158, "hkTrackerTypeTreeCache::unk158 offset");
static_assert(sizeof(hkTrackerTypeTreeCache) == 0x170, "the size the deleting destructor frees");
