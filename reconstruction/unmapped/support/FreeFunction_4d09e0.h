// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4d09e0, Function4d0a00, Obj_4d09e0, Dst_4d09e0, value14, value10, a_obj, a_dstPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_4d09e0
{
    std::uint8_t unk00[0x14];
    std::uint32_t value14;
};
static_assert(offsetof(Obj_4d09e0, value14) == 0x14, "value14 offset");

struct Dst_4d09e0
{
    std::uint8_t unk00[0x10];
    std::uint32_t value10;
};
static_assert(offsetof(Dst_4d09e0, value10) == 0x10, "value10 offset");

void Function4d0a00(const Obj_4d09e0* a_obj, Dst_4d09e0* const* a_dstPtr);
void Function4d09e0(const Obj_4d09e0* a_obj, Dst_4d09e0* const* a_dstPtr);  // compared: 0x4d09e0
