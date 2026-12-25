// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3d870, Obj_d3d870, field00, ptr08, field10, field18, a_obj, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d3d870
{
    std::uint32_t field00;
    std::uint8_t unk04[0x04];
    void* ptr08;
    std::uint64_t field10;
    std::uint32_t field18;
};
static_assert(offsetof(Obj_d3d870, field00) == 0x00, "field00 offset");
static_assert(offsetof(Obj_d3d870, ptr08) == 0x08, "ptr08 offset");
static_assert(offsetof(Obj_d3d870, field10) == 0x10, "field10 offset");
static_assert(offsetof(Obj_d3d870, field18) == 0x18, "field18 offset");

Obj_d3d870* Functiond3d870(Obj_d3d870* a_obj, void* a_ptr);  // compared: 0xd3d870
