// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x125bcb0 Function125bcb0
// CI hash: 0x125bcb0 ?Function125bcb0@@YA_NHPEAUText125bcb0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_125bcb0.h"

// Copies the name for index 1 and reports whether there was one.
bool Function125bcb0(std::int32_t a_index, Text125bcb0* a_target)
{
    switch (a_index) {
    case 1:
        Assign125bcb0(a_target, g_name125bcb0);
        return true;
    default:
        return false;
    }
}
