// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6bf00, same change; the table layout and key are from the merged unmapped/support/Ownerc70ec0_c70ec0.
// SPDX-License-Identifier: CC0-1.0
// 0xc711c0 Ownerc711c0::Functionc711c0
// CI hash: 0xc711c0 ?Functionc711c0@Ownerc711c0@@QEBAHH@Z
// Adapted bodies: the compared body, from its twin 0xc6bf00 (unmapped/support/Ownerc6bf00)
#include "Ownerc711c0.h"

// Returns the value stored in the given slot.
std::int32_t Ownerc711c0::Functionc711c0(std::int32_t a_slot) const
{
    return entries[a_slot].value;
}
