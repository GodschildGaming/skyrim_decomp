// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xc60e40 (leaves/IndexedAccess.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xac5130 hkMapBase_ac5130::GetKey
// CI hash: 0xac5130 ?GetKey@hkMapBase_ac5130@@QEBA_KH@Z
// Adapted bodies: the compared body, from its twin 0xc60e40 (leaves/IndexedAccess.cpp); the types are this unit's own.
#include "hkMapBase_ac5130.h"

// Returns the key of the slot at the given index.
std::uint64_t hkMapBase_ac5130::GetKey(int a_index) const
{
    return m_elem[a_index].key;
}
