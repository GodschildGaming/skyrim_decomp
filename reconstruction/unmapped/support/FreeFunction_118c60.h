// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118c60, Obj118c60, v18, v1C, v20, v24, flags30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj118c60
{
    std::uint8_t unk00[0x18];
    std::uint32_t v18;
    std::uint32_t v1C;
    std::uint32_t v20;
    std::uint32_t v24;
    std::uint8_t unk28[0x08];
    std::uint32_t flags30;
};
static_assert(offsetof(Obj118c60, v18) == 0x18, "Obj118c60::v18 offset");
static_assert(offsetof(Obj118c60, v1C) == 0x1C, "Obj118c60::v1C offset");
static_assert(offsetof(Obj118c60, v20) == 0x20, "Obj118c60::v20 offset");
static_assert(offsetof(Obj118c60, v24) == 0x24, "Obj118c60::v24 offset");
static_assert(offsetof(Obj118c60, flags30) == 0x30, "Obj118c60::flags30 offset");

void Function118c60(Obj118c60* a_obj, std::uint32_t a_v18, std::uint32_t a_v1C, std::uint32_t a_v20, std::uint32_t a_v24);
