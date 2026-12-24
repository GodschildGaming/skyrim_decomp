// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6be70, same change; the table type is from the merged unmapped/support/Ownerc70ec0_c70ec0.
// SPDX-License-Identifier: CC0-1.0
// 0xc710f0 Ownerc710f0::Functionc710f0
// CI hash: 0xc710f0 ?Functionc710f0@Ownerc710f0@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xc6be70 (unmapped/support/Ownerc6be70)
#include "Ownerc710f0.h"

// Returns the size in bytes of all slots of the table.
std::int32_t Ownerc710f0::Functionc710f0() const
{
    return (mask + 1) * static_cast<std::int32_t>(sizeof(Entryc70ec0));
}
