// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObj9f7560, ArrayBase9f7560, RefArray9f7560, Function9f7560, refCount00, unk04, size, Move, data, unk08, base: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj9f7560
{
    long         refCount00;
    std::uint8_t unk04[0x1C];
};
static_assert(sizeof(RefObj9f7560) == 0x20, "RefObj9f7560 size");
static_assert(offsetof(RefObj9f7560, refCount00) == 0x0, "RefObj9f7560::refCount00");

struct ArrayBase9f7560
{
    std::uint32_t size;

    void Move(
        void*         a_data,
        std::uint32_t a_dstIndex,
        std::uint32_t a_srcIndex,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);  // callee: 0xce0980
};

struct RefArray9f7560
{
    RefObj9f7560**  data;
    std::uint8_t    unk08[0x8];
    ArrayBase9f7560 base;
};
static_assert(offsetof(RefArray9f7560, data) == 0x0, "RefArray9f7560::data");
static_assert(offsetof(RefArray9f7560, base) == 0x10, "RefArray9f7560::base");

void Function9f7560(RefArray9f7560* a_arr, std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x9f7560
