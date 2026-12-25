// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AreGridsEqual_43b580, FaceMatrix_43b580: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk08, rows, columns, a_left, a_right: GUESS(low); a grid of matrices of any size
#pragma once

#include <cstddef>
#include <cstdint>


// A matrix of numbers with its own storage.
struct FaceMatrix_43b580
{
    bool operator==(const FaceMatrix_43b580& a_other) const;

    const float*  data;      // 00
    std::uint64_t unk08[2];  // 08
    std::uint32_t rows;      // 18
    std::uint32_t columns;   // 1C
};
static_assert(sizeof(FaceMatrix_43b580) == 0x20, "FaceMatrix_43b580 size");

// Compares two grids of two by two matrices.
bool AreGridsEqual_43b580(const FaceMatrix_43b580 (*a_left)[2][2], const FaceMatrix_43b580 (*a_right)[2][2]);
