// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc6be50 HandleIntMap_c6be50::GetKey
// CI hash: 0xc6be50 ?GetKey@HandleIntMap_c6be50@@QEBA?AUObjectHandle_c6be50@@H@Z
// Adapted bodies: none.
#include "HandleIntMap_c6be50.h"

// Returns the key of the entry at the given index.
ObjectHandle_c6be50 HandleIntMap_c6be50::GetKey(int a_index) const
{
    return entries[a_index].key;
}
