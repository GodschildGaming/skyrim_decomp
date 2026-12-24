// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from a twin, 0x12fc980; types, offsets and callee follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x12fc980 (unmapped/support/FreeFunction_12fc980)
// SPDX-License-Identifier: CC0-1.0
// 0xe6fb10 Obje6fb10::Functione6fb10
// CI hash: 0xe6fb10 ?Functione6fb10@Obje6fb10@@QEBAIXZ
#include "Obje6fb10.h"

// Returns the 32-bit value that the host in the linked record points at, or 0 when the record or the pointer is missing.
std::uint32_t Obje6fb10::Functione6fb10() const
{
    if (record) {
        return Functione9f1a0(&record->host);
    }
    return 0;
}
