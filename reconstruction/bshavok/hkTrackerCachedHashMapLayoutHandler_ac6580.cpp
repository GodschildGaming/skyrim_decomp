// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac6580 hkTrackerCachedHashMapLayoutHandler::GetReferences
// CI hash: 0xac6580 ?GetReferences@hkTrackerCachedHashMapLayoutHandler@@UEAAXPEBXAEAULayoutContext@@0AEBUCachedHashMap@@AEAU?$hkArray@UTrackedArray@@@@@Z
// Adapted bodies: none.
#include "hkTrackerCachedHashMapLayoutHandler_ac6580.h"

// The block of a map is an array of elements with a cached hash.
void hkTrackerCachedHashMapLayoutHandler::GetReferences(const void* a_type, LayoutContext& a_context, const void* a_blocks,
    const CachedHashMap& a_map, hkArray<TrackedArray>& a_arraysOut)
{
    TypeCache*    types = a_context.types;
    TrackedArray& array = a_arraysOut.ExpandOne(g_containerHeapAllocator);
    if (FindBlock(a_blocks, a_map.elements)) {
        array.start = a_map.elements;
        array.count = a_map.hashMod + 1;
        array.type = types->NewType(0x12, g_hashMapElementName, 0);
        array.size = static_cast<std::int64_t>(a_map.hashMod + 1) * 0x18;
    }
}
