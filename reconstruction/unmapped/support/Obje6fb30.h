// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from a twin, 0x12fc980; types, offsets and callee follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x12fc980 (unmapped/support/FreeFunction_12fc980)
// SPDX-License-Identifier: CC0-1.0
// Obje6fb30, Obje6fb30::Functione6fb30, Obje6fb30::record, Obje6fb30::unk00: GUESS(low) STANDIN; the owner class is not identified
// Recorde6fb30, Recorde6fb30::unk00, Recorde6fb30::unk08, Recorde6fb30::host: GUESS(low) STANDIN; the callee at 0xe9f1b0 takes the host
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_e9f1b0.h"

struct Recorde6fb30
{
    void*        unk00;        // 00, read by the function at 0xe6fb00
    std::uint8_t unk08[0x88];  // 08
    Hoste9f1b0   host;         // 90
};
static_assert(offsetof(Recorde6fb30, host) == 0x90, "host offset");

class Obje6fb30
{
public:
    std::uint32_t Functione6fb30() const;  // compared: 0xe6fb30

    std::uint8_t  unk00[0x58];  // 00
    Recorde6fb30* record;       // 58
};
static_assert(offsetof(Obje6fb30, record) == 0x58, "record offset");
