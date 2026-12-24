// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xb2ebb0 (reconstruction/bshavok/hkVtableClassRegistry_b2ebb0.cpp); offsets and types from this function's own listing. The map and the allocator global are the ones the twin's header declares.
// SPDX-License-Identifier: CC0-1.0
// 0xac2db0 Objac2db0::Functionac2db0
// CI hash: 0xac2db0 ?Functionac2db0@Objac2db0@@QEAAXPEBXPEAX@Z
// Adapted bodies: the compared body, from its twin 0xb2ebb0 (reconstruction/bshavok/hkVtableClassRegistry_b2ebb0.cpp).
#include "Objac2db0.h"

// Stores the value under the key in the map.
void Objac2db0::Functionac2db0(const void* a_key, void* a_value)
{
    map.Functionaa6a60(g_vtableRegistryTag, a_key, a_value);
}
