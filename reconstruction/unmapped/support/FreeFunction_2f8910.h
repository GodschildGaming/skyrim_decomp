// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2f8910, Function1670e0, Function1893c0, Obj_2f8910, Node_2f8910, id08, flags10, sub70, a_obj, a_arg, a_node, a_sub, a_res, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_2f8910
{
    std::uint8_t unk00[0x08];
    std::uint32_t id08;
};
static_assert(offsetof(Obj_2f8910, id08) == 0x08, "id08 offset");

struct Node_2f8910
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x5C];
    std::uint8_t sub70;
};
static_assert(offsetof(Node_2f8910, flags10) == 0x10, "flags10 offset");
static_assert(offsetof(Node_2f8910, sub70) == 0x70, "sub70 offset");

void* Function1670e0(std::uint8_t* a_sub);
void Function1893c0(void* a_res, void* a_arg, std::uint32_t a_id);
std::uint32_t Function2f8910(const Obj_2f8910* a_obj, void* a_arg, Node_2f8910* a_node);  // compared: 0x2f8910
