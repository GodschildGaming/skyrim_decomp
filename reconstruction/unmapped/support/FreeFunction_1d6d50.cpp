// Source exposure: mixed (the executable's run-time type information; the 2013 map; community declarations through the merged NiStream_ee3980.h; momusdigital/fnv_decomp and momusdigital/f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the map is built on the merged bssystem/NiStream_ee3980.h.
// Adapted bodies: NiTMap::NiTMap and NiTMap::~NiTMap, from NiTPointerMap in bssystem/NiStream_ee3980.h; the destructor is as in the sibling sources below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 (adapted: NiTMap::~NiTMap; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117 (adapted: NiTMap::~NiTMap; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d6d50 QDestructibleObjects
// CI hash: 0x1d6d50 ?QDestructibleObjects@@YAAEAV?$NiTMap@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@I@@XZ
#include "FreeFunction_1d6d50.h"

// The memory context in which the map is made; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext1d6d50 = 0x59;

// Returns the map with the number kept for each object reference. The first call makes the map.
// guess: inline, since the 2013 map gives it a flag that inline functions have there; extern makes the compiler keep a copy.
extern inline NiTMap<ReferenceHandle1d6d50, std::uint32_t>& QDestructibleObjects()
{
    AutoMemContext context(kMemoryContext1d6d50);
    static NiTMap<ReferenceHandle1d6d50, std::uint32_t> DestructibleObjects;
    return DestructibleObjects;
}
