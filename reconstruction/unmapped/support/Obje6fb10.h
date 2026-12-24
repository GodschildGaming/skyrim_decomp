// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from a twin, 0x12fc980; types, offsets and callee follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x12fc980 (unmapped/support/FreeFunction_12fc980)
// SPDX-License-Identifier: CC0-1.0
// Obje6fb10, Obje6fb10::Functione6fb10, Obje6fb10::record, Obje6fb10::unk00: GUESS(low) STANDIN; the owner class is not identified
// Recorde6fb10, Recorde6fb10::unk00, Recorde6fb10::unk08, Recorde6fb10::host: GUESS(low) STANDIN; the callee at 0xe9f1a0 takes the host
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_e9f1a0.h"

struct Recorde6fb10
{
    void*        unk00;        // 00, read by the function at 0xe6fb00
    std::uint8_t unk08[0x88];  // 08
    Hoste9f1a0   host;         // 90
};
static_assert(offsetof(Recorde6fb10, host) == 0x90, "host offset");

class Obje6fb10
{
public:
    std::uint32_t Functione6fb10() const;  // compared: 0xe6fb10

    std::uint8_t  unk00[0x58];  // 00
    Recorde6fb10* record;       // 58
};
static_assert(offsetof(Obje6fb10, record) == 0x58, "record offset");
