// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xc60e40 (leaves/IndexedAccess.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xc78230 hkMapBase_c78230::GetKey
// CI hash: 0xc78230 ?GetKey@hkMapBase_c78230@@QEBA_KH@Z
// Adapted bodies: the compared body, from its twin 0xc60e40 (leaves/IndexedAccess.cpp); the types are this unit's own.
#include "hkMapBase_c78230.h"

// Returns the key of the slot at the given index.
std::uint64_t hkMapBase_c78230::GetKey(int a_index) const
{
    return m_elem[a_index].key;
}
