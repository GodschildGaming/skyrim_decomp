// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6be70, same change; the table type is from the merged unmapped/support/Ownerc669b0_c669b0.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf270 Ownercbf270::Functioncbf270
// CI hash: 0xcbf270 ?Functioncbf270@Ownercbf270@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xc6be70 (unmapped/support/Ownerc6be70)
#include "Ownercbf270.h"

// Returns the size in bytes of all slots of the table.
std::int32_t Ownercbf270::Functioncbf270() const
{
    return (mask + 1) * static_cast<std::int32_t>(sizeof(Entryc669b0));
}
