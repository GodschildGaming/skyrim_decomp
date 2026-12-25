// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x43df90 Matrix_43df90::operator=
// CI hash: 0x43df90 ??4Matrix_43df90@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "Matrix_43df90.h"

#include <cstring>

// Takes over the dimensions and copies the numbers.
Matrix_43df90& Matrix_43df90::operator=(const Matrix_43df90& a_other)
{
    if (this == &a_other) {
        return *this;
    }
    rows = a_other.rows;
    columns = a_other.columns;
    values.resize(columns * rows);
    std::memcpy(values.data(), a_other.values.data(), columns * rows * sizeof(float));
    return *this;
}
