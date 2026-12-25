// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Matrix_43df90, a_other, values, rows, columns: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// A table of numbers in one block, with its two dimensions.
class Matrix_43df90
{
public:
    Matrix_43df90& operator=(const Matrix_43df90& a_other);

    std::vector<float> values;   // 00
    std::uint32_t      rows;     // 18
    std::uint32_t      columns;  // 1C
};
static_assert(offsetof(Matrix_43df90, rows) == 0x18, "rows offset");
