// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Positioned9af0, Listed9af0, Removeed9af0, Trimed9af0, Hosted9af0, value, unk00, size, list: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Positioned9af0
{
    Positioned9af0(const Positioned9af0& a_other);

    void* value;  // 00
};

struct Listed9af0
{
    Positioned9af0 Removeed9af0(std::uint32_t a_first, std::uint32_t a_count);

    // Drops every entry but the last one.
    void Trimed9af0()
    {
        if (size > 1) {
            Removeed9af0(0, size - 1);
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t size;        // 10
};

struct Hosted9af0
{
    std::uint8_t unk00[0x10];  // 00
    Listed9af0 list;           // 10

    void Trimed9af0();
};
