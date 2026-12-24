// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xaa68c0 (unmapped/support/Objaa68c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xac5140 hkMapBase_ac5140::GetTableBytes
// CI hash: 0xac5140 ?GetTableBytes@hkMapBase_ac5140@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xaa68c0 (unmapped/support/Objaa68c0.cpp); the types are this unit's own.
#include "hkMapBase_ac5140.h"

// Returns the size in bytes of the table, which has one slot more than the hash mask.
int hkMapBase_ac5140::GetTableBytes() const
{
    return (m_hashMod + 1) * static_cast<int>(sizeof(Pair_ac5140));
}
