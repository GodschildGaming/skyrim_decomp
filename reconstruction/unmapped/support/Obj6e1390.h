// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e1390, unk00, unk08, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj6e1390
{
public:
    explicit Obj6e1390(std::uint64_t a_value);  // compared: 0x6e1390

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(Obj6e1390, unk08) == 0x08, "Obj6e1390::unk08 offset");
