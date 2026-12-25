// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1257930, Function12928a0, Obj1257930, flag09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1257930
{
    std::uint8_t unk00[0x09];
    std::uint8_t flag09;
};
static_assert(offsetof(Obj1257930, flag09) == 0x09, "Obj1257930::flag09 offset");

std::uint32_t Function12928a0(void* a_arg0, void* a_arg1);
std::uint32_t Function1257930(const Obj1257930* a_obj, void* a_arg0, void* a_arg1);
