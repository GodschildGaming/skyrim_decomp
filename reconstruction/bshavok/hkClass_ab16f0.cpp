// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0xef86a0 (reconstruction/gamebryo/nianimation/NiTimeController_ef7ff0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab16f0 hkClass_ab16f0::CountHierarchy
// CI hash: 0xab16f0 ?CountHierarchy@hkClass_ab16f0@@SAHPEBVhkClass@@@Z
// Adapted bodies: the compared body, from its twin 0xef86a0 (reconstruction/gamebryo/nianimation/NiTimeController_ef7ff0.cpp).
#include "hkClass_ab16f0.h"

// Counts the class and all its parents; the result is 0 for no class.
std::int32_t hkClass_ab16f0::CountHierarchy(const hkClass* a_class)
{
    std::int32_t count = 0;
    while (a_class) {
        a_class = a_class->m_parent;
        ++count;
    }
    return count;
}
