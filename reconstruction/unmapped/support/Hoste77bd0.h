// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entrye77bd0, Hoste77bd0, Fille77bd0, unk00, unk2C, unk30, entries, count, unk10, unk31: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entrye77bd0
{
    std::uint8_t unk00[0x2C];  // 00
    std::uint32_t unk2C;       // 2C
    std::uint8_t unk30[0x10];  // 30
};

struct Hoste77bd0
{
    Entrye77bd0* entries;      // 00
    std::uint64_t count;       // 08
    std::uint8_t unk10[0x20];  // 10
    bool unk30;                // 30
    bool unk31;                // 31

    void Fille77bd0(const std::uint32_t& a_value);
};
