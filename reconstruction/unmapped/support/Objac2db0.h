// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xb2ebb0 (reconstruction/bshavok/hkVtableClassRegistry_b2ebb0.cpp); offsets and types from this function's own listing. The map and the allocator global are the ones the twin's header declares.
// SPDX-License-Identifier: CC0-1.0
// Objac2db0, Objac2db0::Functionac2db0, Objac2db0::unk00, Objac2db0::map: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Mapb2ebb0 (its insert function is the callee at 0xaa6a60) and g_vtableRegistryTag (0x20bce08)
#include "../../bshavok/hkVtableClassRegistry_b2ebb0.h"

// A partial view of the class that owns the function.
class Objac2db0
{
public:
    void Functionac2db0(const void* a_key, void* a_value);  // compared: 0xac2db0

    std::uint8_t unk00[0x50];  // 00
    Mapb2ebb0    map;          // 50
};
static_assert(offsetof(Objac2db0, map) == 0x50, "Objac2db0::map offset");
