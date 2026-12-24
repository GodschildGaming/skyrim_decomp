// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from a twin, 0x12fc980; types, offsets and callee follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x12fc980 (unmapped/support/FreeFunction_12fc980)
// SPDX-License-Identifier: CC0-1.0
// 0xe6fb30 Obje6fb30::Functione6fb30
// CI hash: 0xe6fb30 ?Functione6fb30@Obje6fb30@@QEBAIXZ
#include "Obje6fb30.h"

// Returns how many entries of the linked record have a non-null leading pointer, or 0 without a linked record.
std::uint32_t Obje6fb30::Functione6fb30() const
{
    if (record) {
        return Functione9f1b0(&record->host);
    }
    return 0;
}
