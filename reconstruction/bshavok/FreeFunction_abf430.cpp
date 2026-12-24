// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and FO4 PDB layout through the merged FreeFunction_ab59d0.h).
// Code origin: adapted from the merged twin 0xab59d0 (bshavok/FreeFunction_ab59d0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xabf430 Functionabf430
// CI hash: 0xabf430 ?Functionabf430@@YA_KPEAUhkCachedHashMap@@H@Z
// Adapted bodies: the compared body, from its twin 0xab59d0 (bshavok/FreeFunction_ab59d0).
#include "FreeFunction_abf430.h"

// Returns the key of the map element at the given index.
std::uint64_t Functionabf430(hkCachedHashMap* a_map, int a_index)
{
    return a_map->m_elem[a_index].key;
}
