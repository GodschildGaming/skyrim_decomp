// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the layout and the two bytes at the end follow Url in the merged header unmapped/support/Url_13e5b80.h, the text member is the included EmptyText13f22f0.h.
// SPDX-License-Identifier: CC0-1.0
// Url13e5a40, text, unkFC0, unkFC1, a_separator, kDefaultSeparator: GUESS(low) STANDIN; presumably the same class as the merged Url, which declares no constructor and no text member
// EmptyText13f22f0: GUESS(low) STANDIN; declared in the included header
// bnet::impl::StdAllocator: EXE_RTTI; declared in a header that the included one brings in
// Adapted bodies: the class layout only, from Url in unmapped/support/Url_13e5b80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "EmptyText13f22f0.h"

// A URL and two bytes that belong to it.
class Url13e5a40
{
public:
    // guess: the character between two parameters of a URL.
    static constexpr char kDefaultSeparator = '&';

    // Each starts with an empty text. guess: the second byte is the separator, given by the caller or the usual one.
    explicit Url13e5a40(char a_separator);  // compared: 0x13e5a40
    Url13e5a40();                           // compared: 0x13e5a70

    EmptyText13f22f0<0xFA0> text;    // 000
    bool                    unkFC0;  // FC0
    char                    unkFC1;  // FC1
};
static_assert(offsetof(Url13e5a40, unkFC0) == 0xFC0, "Url13e5a40::unkFC0 offset");
static_assert(offsetof(Url13e5a40, unkFC1) == 0xFC1, "Url13e5a40::unkFC1 offset");
