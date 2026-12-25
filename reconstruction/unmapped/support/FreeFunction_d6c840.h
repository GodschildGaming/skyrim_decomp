// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6c840, PtrArray_d6c840, Owner_d6c840, ResizeArray_d6c840, data00, size08, array70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PtrArray_d6c840
{
    void** data00;
    std::int32_t size08;
};
static_assert(offsetof(PtrArray_d6c840, data00) == 0x00, "PtrArray_d6c840::data00 offset");
static_assert(offsetof(PtrArray_d6c840, size08) == 0x08, "PtrArray_d6c840::size08 offset");

struct Owner_d6c840
{
    std::uint8_t unk00[0x70];
    PtrArray_d6c840 array70;
};
static_assert(offsetof(Owner_d6c840, array70) == 0x70, "Owner_d6c840::array70 offset");

void ResizeArray_d6c840(PtrArray_d6c840* a_array, std::int64_t a_newSize);

void Functiond6c840(Owner_d6c840* a_self, std::int32_t a_index, std::int32_t a_count);  // compared: 0xd6c840
