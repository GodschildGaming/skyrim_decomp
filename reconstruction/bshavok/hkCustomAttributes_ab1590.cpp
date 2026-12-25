// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin unmapped/support/hkbCharacterSetup_afffe0.cpp (0xafffe0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1590 hkCustomAttributes::FindValue
// CI hash: 0xab1590 ?FindValue@hkCustomAttributes@@QEBAPEBUhkVariant@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0xafffe0 (reconstruction/unmapped/support/hkbCharacterSetup_afffe0.cpp).
#include "hkCustomAttributes_ab1590.h"

// Returns the value of the attribute with the given name, or null when there is none.
const hkVariant* hkCustomAttributes::FindValue(const char* a_name) const
{
    for (std::int32_t i = 0; i < m_numAttributes; ++i) {
        if (hkString::strCmp(m_attributes[i].m_name, a_name) == 0) {
            return &m_attributes[i].m_value;
        }
    }
    return nullptr;
}
