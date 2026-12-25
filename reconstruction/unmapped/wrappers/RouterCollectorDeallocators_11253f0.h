// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// RouterCollectorDeallocators, Delete_ method prefix, Layout suffix, object, flags: GUESS(low) STANDIN; each layout is a partial view, original ownership unknown
// hkCpuWorldGetClosestPointsCollectorLayout, hkCpuWorldLinearCastCollectorLayout, hkCpuWorldRayCastCollectorLayout: EXE_RTTI STANDIN
// table00, table08, table10, table18: EXE_RTTI; one table per collector base, at the base offsets RTTI gives
// TableTarget1a98618: EXE_RTTI; the table of hkKdTreeCastCollector
// TableTarget1a98640: EXE_RTTI; the table of the Collector nested in hkAabbTreeQueryUtils for hkAabbTreeAabb16
// TableTarget1a98718: EXE_RTTI; the table of the Collector nested in hkAabbTreeQueryUtils for hkAabbTreeAabb
// TableTarget19f4ef8: from RouterFixedTableDeallocators.h, labelled there; RTTI names it the table of hkpBroadPhaseCastCollector
// FreeCollectorStorage, router, unk18, unk20: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "RouterFixedTableDeallocators.h"

extern "C" unsigned char TableTarget1a98618[];
extern "C" unsigned char TableTarget1a98640[];
extern "C" unsigned char TableTarget1a98718[];

// guess: partial layout of hkCpuWorldGetClosestPointsCollector.
struct hkCpuWorldGetClosestPointsCollectorLayout
{
    void* table00;
    void* table08;
    void* table10;
    unsigned char unk18[0xa8];
};
static_assert(offsetof(hkCpuWorldGetClosestPointsCollectorLayout, table10) == 0x10, "hkCpuWorldGetClosestPointsCollectorLayout::table10");
static_assert(sizeof(hkCpuWorldGetClosestPointsCollectorLayout) == 0xc0, "hkCpuWorldGetClosestPointsCollectorLayout size");

// guess: partial layout of hkCpuWorldLinearCastCollector.
struct hkCpuWorldLinearCastCollectorLayout
{
    void* table00;
    void* table08;
    void* table10;
    void* table18;
    unsigned char unk20[0xa0];
};
static_assert(offsetof(hkCpuWorldLinearCastCollectorLayout, table18) == 0x18, "hkCpuWorldLinearCastCollectorLayout::table18");
static_assert(sizeof(hkCpuWorldLinearCastCollectorLayout) == 0xc0, "hkCpuWorldLinearCastCollectorLayout size");

// guess: partial layout of hkCpuWorldRayCastCollector.
struct hkCpuWorldRayCastCollectorLayout
{
    void* table00;
    void* table08;
    void* table10;
    void* table18;
    unsigned char unk20[0x80];
};
static_assert(offsetof(hkCpuWorldRayCastCollectorLayout, table18) == 0x18, "hkCpuWorldRayCastCollectorLayout::table18");
static_assert(sizeof(hkCpuWorldRayCastCollectorLayout) == 0xa0, "hkCpuWorldRayCastCollectorLayout size");

// guess: the free half of the scalar deleting destructor. Bit 0 of the flags asks for the free and bit 2
// picks the global deallocator. These objects carry no size tag, so sizeof(Object) is always the size passed.
template <class Object>
inline void FreeCollectorStorage(Object* object, unsigned int flags)
{
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            RouterFixedTableDeallocatorsMemoryRouter* router = static_cast<RouterFixedTableDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, static_cast<int>(sizeof(Object)));
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(Object));
        }
    }
}

struct RouterCollectorDeallocators
{
    static void* Delete_hkCpuWorldGetClosestPointsCollector(hkCpuWorldGetClosestPointsCollectorLayout* object, unsigned int flags);
    static void* Delete_hkCpuWorldLinearCastCollector(hkCpuWorldLinearCastCollectorLayout* object, unsigned int flags);
    static void* Delete_hkCpuWorldRayCastCollector(hkCpuWorldRayCastCollectorLayout* object, unsigned int flags);
};
