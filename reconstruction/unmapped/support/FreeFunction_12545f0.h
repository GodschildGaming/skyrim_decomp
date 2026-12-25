// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12545f0, Function1296f30, Obj12545f0, flag09, flag0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12545f0
{
    std::uint8_t unk00[0x09];
    std::uint8_t flag09;
    std::uint8_t flag0A;
};
static_assert(offsetof(Obj12545f0, flag09) == 0x09, "Obj12545f0::flag09 offset");
static_assert(offsetof(Obj12545f0, flag0A) == 0x0A, "Obj12545f0::flag0A offset");

std::uint32_t Function1296f30(void* a_arg);
std::uint32_t Function12545f0(const Obj12545f0* a_obj, void* a_arg);
