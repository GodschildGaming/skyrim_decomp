// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xaa68c0 (unmapped/support/Objaa68c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xc78240 hkMapBase_c78240::GetTableBytes
// CI hash: 0xc78240 ?GetTableBytes@hkMapBase_c78240@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xaa68c0 (unmapped/support/Objaa68c0.cpp); the types are this unit's own.
#include "hkMapBase_c78240.h"

// Returns the size in bytes of the table, which has one slot more than the hash mask.
int hkMapBase_c78240::GetTableBytes() const
{
    return (m_hashMod + 1) * static_cast<int>(sizeof(Pair_c78240));
}
