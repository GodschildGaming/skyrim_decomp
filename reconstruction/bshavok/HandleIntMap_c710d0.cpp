// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xc6be50 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc710d0 HandleIntMap_c710d0::GetKey
// CI hash: 0xc710d0 ?GetKey@HandleIntMap_c710d0@@QEBA?AUObjectHandle_c6be50@@H@Z
// Adapted bodies: the compared body, from its twin 0xc6be50 (bshavok/HandleIntMap_c6be50), same change.
#include "HandleIntMap_c710d0.h"

// Returns the key of the entry at the given index.
ObjectHandle_c6be50 HandleIntMap_c710d0::GetKey(int a_index) const
{
    return entries[a_index].key;
}
