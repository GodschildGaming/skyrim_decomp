// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xce7b50 (unmapped/support/Objce7b50); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// NumberTextce7b20, Functionce7b20, value, text, a_self, a_value: GUESS(low) STANDIN
// Owner127190, Function127190, g_format1b58508: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/Owner127190.h"
#include "Owner12fff60_12fff60.h"

// guess: a number together with its text.
struct NumberTextce7b20
{
    std::uint32_t value;  // 00
    std::uint32_t unk04;  // 04
    Owner127190   text;   // 08
};
static_assert(offsetof(NumberTextce7b20, text) == 0x08, "text offset");

void Functionce7b20(NumberTextce7b20* a_self, std::uint32_t a_value);  // compared: 0xce7b20
