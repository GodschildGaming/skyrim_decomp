// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1280790, unk00, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstdint>

// guess: a wrapper around one 64-bit number.
class Obj1280790
{
public:
    Obj1280790(const std::int32_t& a_value);

    std::int64_t unk00;  // 00
};
