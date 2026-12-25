// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf30b0, ElemCf30b0, ArrayCf30b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ElemCf30b0
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(ElemCf30b0) == 0x20, "size");

struct ArrayCf30b0
{
    ElemCf30b0* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(ArrayCf30b0, count10) == 0x10, "offset");

ElemCf30b0** Functioncf30b0(const ArrayCf30b0* arr, ElemCf30b0** outEnd);  // compared: 0xcf30b0
