// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0x1280790, same change.
// SPDX-License-Identifier: CC0-1.0
// Obj1334360, unk00, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstdint>

// guess: a wrapper around one 64-bit number.
class Obj1334360
{
public:
    Obj1334360(const std::int32_t& a_value);

    std::int64_t unk00;  // 00
};
