// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0xef86a0 (reconstruction/gamebryo/nianimation/NiTimeController_ef7ff0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass, m_parent: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// hkClass_ab16f0, CountHierarchy, a_class: GUESS(low); the owner is a guess from the neighbouring functions of hkClass
#pragma once

#include <cstdint>

#include "hkClass_ab17b0.h"

// The merged hkClass with one more function.
class hkClass_ab16f0 : public hkClass
{
public:
    static std::int32_t CountHierarchy(const hkClass* a_class);  // compared: 0xab16f0
};
