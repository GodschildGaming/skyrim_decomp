// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and a Fallout 4 layout hint through the included header).
// Code origin: adapted from the matched twin 0x15754b0 (reconstruction/gamebryo/nimain/BSMultiIndexTriShape.cpp); offsets and types from this function's own listing. The string class comes from the merged NiString_156e5e0.h.
// SPDX-License-Identifier: CC0-1.0
// NiString_156e710: STANDIN GUESS(low); the NiString of the included header
// SetLength156e710, StringHeader_156e710, StringHeader_156e710::unk00, StringHeader_156e710::refCount, StringHeader_156e710::length: GUESS(low); the header has the size and the reference count that unmapped/support/FreeFunction_156e630.h gives it, and guess: its last member is the text length
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiString_156e5e0.h"

// The block in front of the characters of a string.
struct StringHeader_156e710
{
    std::uint64_t unk00;     // 00
    std::int64_t  refCount;  // 08
    std::uint64_t length;    // 10
};
static_assert(sizeof(StringHeader_156e710) == 0x18, "StringHeader_156e710 size");

// NiString_156e5e0.h declares the handle this function uses, but not the function itself.
class NiString_156e710 : public NiString
{
public:
    void SetLength156e710(std::uint64_t a_length);  // compared: 0x156e710
};
