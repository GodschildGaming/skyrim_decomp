// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the shape and the two bytes at the end follow Url in unmapped/support/Url_13e5b80.h, the merged class of the assignment at 0x13e5b80.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the copy of the two bytes, from Url in unmapped/support/Url_13e5b80.h and Url_13e5b80.cpp
// Url13e5900, text, unkFC0, unkFC1, a_other: GUESS(low) STANDIN; presumably the same class as the merged Url, which has no text member that could be released
// CopiedText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "CopiedText.h"

// A URL and two bytes that belong to it.
class Url13e5900
{
public:
    // Copies the text and the two bytes.
    Url13e5900(const Url13e5900& a_other);  // compared: 0x13e5900

    CopiedText<char, 0xFA0> text;    // 000
    std::uint8_t            unkFC0;  // FC0
    std::uint8_t            unkFC1;  // FC1
};
static_assert(offsetof(Url13e5900, unkFC0) == 0xFC0, "Url13e5900::unkFC0 offset");
static_assert(offsetof(Url13e5900, unkFC1) == 0xFC1, "Url13e5900::unkFC1 offset");
