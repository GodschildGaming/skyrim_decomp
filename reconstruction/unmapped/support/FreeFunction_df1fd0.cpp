// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf1fd0 Functiondf1fd0
// Adapted bodies: none
#include "FreeFunction_df1fd0.h"

// Returns ptr28->valueE8 when ptr28 is non-null, otherwise returns 0.
std::uint8_t Functiondf1fd0(const Objdf1fd0* a_obj)
{
    const Innerdf1fd0* inner = a_obj->ptr28;
    if (inner != nullptr) {
        return inner->valueE8;
    }
    return 0u;
}
