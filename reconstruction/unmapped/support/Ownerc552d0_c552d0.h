// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc552d0, Ownerc552d0::ResetRows, Ownerc552d0::mask, Rowsc552d0, Rowsc552d0::unk00, Rowsc552d0::upper, Rowsc552d0::lower, Blockc552d0, Blockc552d0::ClearColumn, Blockc552d0::rows: GUESS(low) STANDIN; the owner and the row blocks are unknown, a partial view of what the function touches
// kAxisCountc552d0, kBitsPerAxisc552d0, kAxisMaskc552d0, kRowsPerBlockc552d0, a_flag, a_first, a_second, a_column, i, row: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Number of axes the mask describes.
constexpr std::int32_t kAxisCountc552d0 = 3;

// Number of mask bits that belong to one axis.
constexpr std::int32_t kBitsPerAxisc552d0 = 2;

// Bits of one axis in the mask.
constexpr std::uint8_t kAxisMaskc552d0 = 0x3;

// Number of rows in one block.
constexpr std::int32_t kRowsPerBlockc552d0 = 3;

// guess: three rows of four floats.
struct Blockc552d0
{
    // Sets the given column of every row of the block to zero.
    void ClearColumn(std::int32_t a_column)
    {
        for (std::int32_t row = 0; row < kRowsPerBlockc552d0; ++row) {
            rows[row][a_column] = 0.0f;
        }
    }

    float rows[kRowsPerBlockc552d0][4];  // 00
};

// guess: an object with two blocks of rows; only the blocks the function writes are declared.
struct Rowsc552d0
{
    std::uint64_t unk00[12];  // 00
    Blockc552d0   upper;      // 60
    Blockc552d0   lower;      // 90
};
static_assert(offsetof(Rowsc552d0, upper) == 0x60, "upper sits at 60");
static_assert(offsetof(Rowsc552d0, lower) == 0x90, "lower sits at 90");

class Ownerc552d0
{
public:
    // guess: with a mask that is not zero, for each of the three axes whose two mask bits are not both zero, sets that
    // column of the first object's upper and lower blocks to zero and puts one in the lower block's row of the same
    // number, same column; with a non-zero flag also sets that column of the second object's two blocks to zero. With
    // a zero mask nothing is written.
    void ResetRows(std::uint8_t a_flag, Rowsc552d0* a_first, Rowsc552d0* a_second);  // compared: 0xc552d0

    std::uint8_t mask;  // 00
};
