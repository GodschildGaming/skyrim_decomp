// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione99170, PagedArray_e99170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PagedArray_e99170 {
    std::int64_t count00;
    std::uint8_t unk08[0x10];
    std::uint32_t** pages18;
};
static_assert(offsetof(PagedArray_e99170, pages18) == 0x18, "PagedArray_e99170::pages18 offset");

void Functione99170(PagedArray_e99170* a_array);
