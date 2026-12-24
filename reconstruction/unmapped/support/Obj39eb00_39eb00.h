// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj39eb00, Obj39eb00::ConstructElements, Obj39eb00::data, a_count, Index39eb00, Index39eb00::unk00, Index39eb00::unk02, Index39eb00::unk04: GUESS(low) STANDIN
// kNoIndex39eb00, a_index: GUESS(low)
#pragma once

#include <cstdint>

// The value of an index that points at nothing.
constexpr std::int16_t kNoIndex39eb00 = -1;

// Three indices, all unset when built.
struct Index39eb00
{
    // Unsets all three indices.
    Index39eb00() :
        unk00(kNoIndex39eb00),
        unk02(kNoIndex39eb00),
        unk04(kNoIndex39eb00)
    {
    }

    std::int16_t unk00;  // 00
    std::int16_t unk02;  // 02
    std::int16_t unk04;  // 04
};
static_assert(sizeof(Index39eb00) == 0x6, "index size");

// A partial view of the array that holds the indices.
struct Obj39eb00
{
    void ConstructElements(std::uint32_t a_index, std::uint32_t a_count);

    Index39eb00* data;  // 00
};
