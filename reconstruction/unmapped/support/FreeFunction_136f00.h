// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x15bda00 (reconstruction/unmapped/wrappers/FreeFunction_15bda00.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner136f00, unk00, text60, Function136f00, a_owner, a_text: GUESS(low) STANDIN; a member function in the original is likely
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

// Only the string is known: the owner is not identified, so the bytes before it stay unnamed.
struct Owner136f00
{
    std::uint8_t unk00[0x60];  // 00
    std::string text60;        // 60
};
static_assert(offsetof(Owner136f00, text60) == 0x60, "text60 offset");

void Function136f00(Owner136f00* a_owner, const char* a_text);  // compared: 0x136f00
