// Source exposure: mixed (the pinned image listing; through BSStringT_19ebc0.h, the 2013 symbol map and sibling game-code names).
// Code origin: original; written from the pinned image listing over the string template of BSStringT_19ebc0.h (the merged unit for 0x19ebc0), whose Set each function repeats.
// SPDX-License-Identifier: CC0-1.0
// BSStringT_1c9390: SYMBOLS(tesv-2013-map); BSStringT there, the suffix is the address
// BSStringT_1c9390::Format, a_format, text, args, length: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstdint>
#include <cstdio>

#include "BSStringT_19ebc0.h"

// A string that keeps up to N - 1 characters inside itself, with the formatting member that BSStringT_19ebc0
// does not declare. The merged bhkRigidBody_10572a0.h declares the 260-character form as FixedString260::Format, a
// stand-in without a result.
template <std::uint32_t N>
class BSStringT_1c9390 : public BSStringT_19ebc0<char, N, FixedLengthMemoryManagementPol>
{
public:
    int Format(const char* a_format, ...);
};

// Replaces the string with the formatted text, cut to the storage. Returns the length of the uncut text, or -1 when the
// formatting fails.
template <std::uint32_t N>
int BSStringT_1c9390<N>::Format(const char* a_format, ...)
{
    char         text[1024];
    std::va_list args;
    va_start(args, a_format);
    const int length = std::vsprintf(text, a_format, args);
    va_end(args);
    this->Set(text, 0);
    return length;
}
