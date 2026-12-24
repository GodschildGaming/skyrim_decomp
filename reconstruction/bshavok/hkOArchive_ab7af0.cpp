// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing, after the merged twin 0xab7b90 (reconstruction/bshavok/hkOArchive_ab7b90.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7af0 hkOArchive_ab7af0::Functionab7af0
// CI hash: 0xab7af0 ?Functionab7af0@hkOArchive_ab7af0@@QEAAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xab7b90 (reconstruction/bshavok/hkOArchive_ab7b90.cpp)
#include "hkOArchive_ab7af0.h"

// guess: writes a_count elements of one byte each, starting at a_data.
void hkOArchive_ab7af0::Functionab7af0(void* a_data, std::int32_t a_count)
{
    sub_1409DBC90(a_data, 1, a_count);
}
