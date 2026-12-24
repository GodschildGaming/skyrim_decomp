// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc79140 Functionc79140
// CI hash: 0xc79140 ?Functionc79140@@YAHPEAX00000PEAUInfoc79140@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_c79140.h"

// Reports a constant kind and name.
std::int32_t Functionc79140(void* a_1, void* a_2, void* a_3, void* a_4, void* a_5, void* a_6, Infoc79140* a_info)
{
    if (a_info) {
        a_info->kind = 7;
        a_info->name = g_namec79140;
    }
    return 1;
}
