// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Objb73360, Functionb73360, unk00, unk10, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Objb73360
{
public:
    void Functionb73360(float a_value);

    std::uint8_t unk00[0x10];  // 00
    float unk10;               // 10
};
static_assert(offsetof(Objb73360, unk10) == 0x10, "Objb73360::unk10 offset");
