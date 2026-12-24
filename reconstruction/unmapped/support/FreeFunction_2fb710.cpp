// Source exposure: mixed (the executable's run-time type information; the 2013 map; the pinned image listing).
// Code origin: written from the pinned image listing; NiTMap comes from unmapped/support/FreeFunction_1d6d50.h (0x1d6d50, same change), and the function follows that unit.
// Adapted bodies: the compared body, from its twin 0x1d6d50 (unmapped/support/FreeFunction_1d6d50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2fb710 QAttachMap
// CI hash: 0x2fb710 ?QAttachMap@@YAAEAV?$NiTMap@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@V1@@@XZ
#include "FreeFunction_2fb710.h"

// The memory context in which the map is made; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext2fb710 = 0x67;

// Returns the map with the object reference kept for each object reference. The first call makes the map.
// guess: inline, since the 2013 map gives it a flag that inline functions have there; extern makes the compiler keep a copy.
extern inline NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50>& QAttachMap()
{
    AutoMemContext context(kMemoryContext2fb710);
    static NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50> AttachMap;
    return AttachMap;
}
