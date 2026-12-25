// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the class form with its tagged deallocation follows the matched 0x11512c0 (reconstruction/bshavok/hkgpAbstractMesh_11512c0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVtableClassRegistry: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the table that holds the function in slot 0 carries this type, and the PDB layout gives the map and the size
// hkPointerMap, hkPointerMap::~hkPointerMap: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the PDB spells the instance flat, and its destructor is written from the listing
// hkContainerHeapAllocator, hkClass: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; repeated here because the merged bshavok/hkContainerHeapAllocator.h brings a second definition of hkMemoryAllocator
// Allocator, a_ptr, a_numBytes: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// s_alloc: GUESS(low); as bshavok/hkContainerHeapAllocator.h names it
// MapBase_b2e3b0, MapBase_b2e3b0::~MapBase_b2e3b0, table: GUESS(low) STANDIN; the base under the pointer map, whose real name is not known
// Functionaa66b0, a_table, a_allocator: GUESS(low); declared as the merged unmapped/support/FreeFunction_aa66b0.h does, which cannot be included beside the shared base class
// K, V, A, map, a_block, a_classSize: GUESS(low)
// Slot00, BlockAlloc, BlockFree, hkMemoryAllocator, hkReferencedObjectInlineView, DeallocateTagged: from bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
// Leafaa6510, Objaa6680: from unmapped/leaves/Leafaa6510.h and unmapped/support/Objaa6680.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "unmapped/leaves/Leafaa6510.h"
#include "unmapped/support/Objaa6680.h"

// Redeclared here: the merged FreeFunction_aa66b0.h brings a second definition of hkMemoryAllocator.
void Functionaa66b0(Objaa6680& a_table, hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0

// The hash table under the map. Its own destructor is an empty function that is called out of line.
class MapBase_b2e3b0 : public Leafaa6510
{
public:
    // Calls the empty function the image keeps for this step.
    ~MapBase_b2e3b0() { Invoke(); }

    Objaa6680 table;  // 00
};
static_assert(sizeof(MapBase_b2e3b0) == 0x10, "MapBase_b2e3b0 size");

class hkClass;

// The allocator heap containers use: one global allocator object.
struct hkContainerHeapAllocator
{
    struct Allocator : hkMemoryAllocator
    {
        void  Slot00() override;
        void* BlockAlloc(std::int32_t a_numBytes) override;
        void  BlockFree(void* a_ptr, std::int32_t a_numBytes) override;
    };

    static Allocator s_alloc;
};

template <class K, class V, class A>
class hkPointerMap;

// Maps virtual tables to class descriptions.
template <>
class hkPointerMap<void*, hkClass*, hkContainerHeapAllocator> : public MapBase_b2e3b0
{
public:
    // Empties the table and gives its slots back to the container heap.
    ~hkPointerMap() { Functionaa66b0(table, hkContainerHeapAllocator::s_alloc); }
};

// Finds the class description of an object from its virtual table.
class hkVtableClassRegistry : public hkReferencedObjectInlineView
{
public:
    hkVtableClassRegistry();
    // The destructor is the compiler's own: it destroys the map. Its scalar deleting form is compared: 0xb2e3b0.

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_block, std::size_t a_classSize) { DeallocateTagged(a_block, a_classSize); }

    hkPointerMap<void*, hkClass*, hkContainerHeapAllocator> map;  // 10
};
static_assert(offsetof(hkVtableClassRegistry, map) == 0x10, "hkVtableClassRegistry::map offset");
static_assert(sizeof(hkVtableClassRegistry) == 0x20, "the size the deleting destructor frees");
