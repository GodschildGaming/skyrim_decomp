// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xc60e40 (leaves/IndexedAccess.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xaa6950 hkMapBase_aa6950::GetValue
// CI hash: 0xaa6950 ?GetValue@hkMapBase_aa6950@@QEBA_KH@Z
// Adapted bodies: the compared body, from its twin 0xc60e40 (leaves/IndexedAccess.cpp); the types are this unit's own.
#include "hkMapBase_aa6950.h"

// Returns the value of the slot at the given index.
std::uint64_t hkMapBase_aa6950::GetValue(int a_index) const
{
    return m_elem[a_index].value;
}
