// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_10542b0.cpp (0x10542b0) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0xf25ee0 Functionf25ee0
// CI hash: 0xf25ee0 ?Functionf25ee0@@YAPEAUVolumef25ee0@@GPEBUPointf25ee0@@@Z
// Adapted bodies: the compared body, from its twin 0x10542b0 (reconstruction/unmapped/support/FreeFunction_10542b0.cpp).
#include "FreeFunction_f25ee0.h"

// Returns what the registered callback makes of the points, or null when none is registered.
Volumef25ee0* Functionf25ee0(std::uint16_t a_count, const Pointf25ee0* a_points)
{
    if (Callbackf25ee0 callback = g_callback331dd08) {
        return callback(a_count, a_points);
    }
    return nullptr;
}
