// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AreGridsEqual_43b580.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x43b580 AreGridsEqual_43b580
// CI hash: 0x43b580 ?AreGridsEqual_43b580@@YA_NPEAY111$$CBUFaceMatrix_43b580@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_8_o2.cpp:48
// Adapted bodies: AreGridsEqual_43b580.
#include "FreeFunction_43b580.h"

#include <cstring>

// Matrices are equal when their sizes and all their bytes are; an empty matrix has nothing to compare.
inline bool FaceMatrix_43b580::operator==(const FaceMatrix_43b580& a_other) const
{
    if (a_other.rows != rows || a_other.columns != columns) {
        return false;
    }
    if (!rows || !columns) {
        return true;
    }
    return std::memcmp(data, a_other.data, static_cast<std::size_t>(columns) * rows * sizeof(float)) == 0;
}

// Stops at the first pair that differs; a grid always equals itself.
bool AreGridsEqual_43b580(const FaceMatrix_43b580 (*a_left)[2][2], const FaceMatrix_43b580 (*a_right)[2][2])
{
    bool equal = true;
    if (a_left != a_right) {
        for (int i = 0; equal && i < 2; i++) {
            for (int j = 0; equal && j < 2; j++) {
                equal = (*a_left)[i][j] == (*a_right)[i][j];
            }
        }
    }
    return equal;
}
