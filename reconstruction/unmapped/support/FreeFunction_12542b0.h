// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12542b0, Function12c5460, Obj12542b0, flag09, flag0A, targetE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj12542b0
{
    std::uint8_t unk00[0x09];
    std::uint8_t flag09;
    std::uint8_t flag0A;
    std::uint8_t unk0B[0xD5];
    void* targetE0;
};
static_assert(offsetof(Obj12542b0, flag09) == 0x09, "Obj12542b0::flag09 offset");
static_assert(offsetof(Obj12542b0, flag0A) == 0x0A, "Obj12542b0::flag0A offset");
static_assert(offsetof(Obj12542b0, targetE0) == 0xE0, "Obj12542b0::targetE0 offset");

std::uint32_t Function12c5460(void* a_target);
std::uint32_t Function12542b0(const Obj12542b0* a_obj);
