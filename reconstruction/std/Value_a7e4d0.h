// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// ValueMap_a7e4d0, Value_a7e4d0, Value_a7e510, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; only the sizes of the two map nodes are known
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>

// Values of 48 bytes; what they mean is unknown.
struct Value_a7e4d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// Values of 24 bytes; as above.
struct Value_a7e510
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A map of the standard library, whose nodes come from the global operator new.
template <class T>
using ValueMap_a7e4d0 = std::map<std::uint64_t, T>;
