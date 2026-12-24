// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Infob65d50, Datab65d50, GetInfob65d50, first, second, unk00, limit, kUnlimitedb65d50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Infob65d50
{
    std::int32_t first;   // 00
    std::int32_t second;  // 04
};

struct Datab65d50
{
    std::uint8_t unk00[0x68];  // 00
    float limit;               // 68

    void GetInfob65d50(bool a_force, Infob65d50& a_info) const;
};
