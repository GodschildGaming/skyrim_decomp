// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf79760 Functionf79760
// Adapted bodies: none
#include "FreeFunction_f79760.h"

// Returns g_defaultf79760 when a_flag is non-zero, otherwise returns a_obj->value44.
float Functionf79760(const Objf79760* a_obj, std::uint16_t a_flag)
{
    if (a_flag != 0u) {
        return g_defaultf79760;
    }
    return a_obj->value44;
}
