// Source exposure: mixed (the pinned image listing; through BSStringT_10c5b0.h, names and bodies of the sibling source).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// SPDX-License-Identifier: CC0-1.0
// EntryString10c5f0, StringEntry10c5f0, id, text, a_other: GUESS(low) STANDIN; only the offsets and the string's setter are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSStringT_10c5b0.h"

// The merged string class declares no assignment.
class EntryString10c5f0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    EntryString10c5f0& operator=(const EntryString10c5f0& a_other)
    {
        Set(a_other);
        return *this;
    }
};

// A number and a string.
struct StringEntry10c5f0
{
    StringEntry10c5f0& operator=(const StringEntry10c5f0& a_other);  // compared: 0x10c5f0

    std::uint32_t     id;    // 00
    EntryString10c5f0 text;  // 08
};
static_assert(offsetof(StringEntry10c5f0, text) == 0x08, "StringEntry10c5f0::text offset");
static_assert(sizeof(StringEntry10c5f0) == 0x18, "StringEntry10c5f0 size");
