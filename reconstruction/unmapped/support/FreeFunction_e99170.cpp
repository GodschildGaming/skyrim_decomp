// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe99170 Functione99170
// Adapted bodies: none
#include "FreeFunction_e99170.h"

// Reverses the elements of the 64-element-paged array in place.
void Functione99170(PagedArray_e99170* a_array)
{
    std::int64_t left = 0;
    std::int64_t right = a_array->count00 - 1;
    while (left < right) {
        std::uint32_t* const right_ptr = &a_array->pages18[static_cast<std::uint64_t>(right) >> 6][right & 0x3f];
        --right;
        std::uint32_t* const left_ptr = &a_array->pages18[static_cast<std::uint64_t>(left) >> 6][left & 0x3f];
        ++left;
        const std::uint32_t rhs_val = *right_ptr;
        const std::uint32_t lhs_val = *left_ptr;
        *left_ptr = rhs_val;
        *right_ptr = lhs_val;
    }
}
