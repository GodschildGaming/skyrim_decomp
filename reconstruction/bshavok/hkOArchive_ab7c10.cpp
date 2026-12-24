// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing, after the merged twin 0xab7bf0 (reconstruction/bshavok/hkOArchive_ab7bf0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7c10 hkOArchive_ab7c10::Functionab7c10
// CI hash: 0xab7c10 ?Functionab7c10@hkOArchive_ab7c10@@QEAAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xab7bf0 (reconstruction/bshavok/hkOArchive_ab7bf0.cpp)
#include "hkOArchive_ab7c10.h"

// guess: writes a_count elements of eight bytes each, starting at a_data.
void hkOArchive_ab7c10::Functionab7c10(void* a_data, std::int32_t a_count)
{
    sub_1409DBC90(a_data, 8, a_count);
}
