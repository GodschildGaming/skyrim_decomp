// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6bf00, same change; the table layout and key are from the merged unmapped/support/Ownerc669b0_c669b0.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf300 Ownercbf300::Functioncbf300
// CI hash: 0xcbf300 ?Functioncbf300@Ownercbf300@@QEBAHH@Z
// Adapted bodies: the compared body, from its twin 0xc6bf00 (unmapped/support/Ownerc6bf00)
#include "Ownercbf300.h"

// Returns the value stored in the given slot.
std::int32_t Ownercbf300::Functioncbf300(std::int32_t a_slot) const
{
    return entries[a_slot].value;
}
