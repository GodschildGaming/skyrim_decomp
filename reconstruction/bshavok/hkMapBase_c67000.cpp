// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xaa68c0 (unmapped/support/Objaa68c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xc67000 hkMapBase_c67000::GetTableBytes
// CI hash: 0xc67000 ?GetTableBytes@hkMapBase_c67000@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xaa68c0 (unmapped/support/Objaa68c0.cpp); the types are this unit's own.
#include "hkMapBase_c67000.h"

// Returns the size in bytes of the table, which has one slot more than the hash mask.
int hkMapBase_c67000::GetTableBytes() const
{
    return (m_hashMod + 1) * static_cast<int>(sizeof(Pair_c67000));
}
