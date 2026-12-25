// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1212bc0, Function12486f0, Target1212bc0, Holder1212bc0, field08, field2C0, f2F0, f2F4, ptr00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1212bc0
{
    std::uint8_t unk00[0x08];
    std::uint8_t field08[0x2B8];
    std::uint8_t field2C0[0x30];
    float f2F0;
    float f2F4;
};
static_assert(offsetof(Target1212bc0, field08) == 0x08, "Target1212bc0::field08 offset");
static_assert(offsetof(Target1212bc0, field2C0) == 0x2C0, "Target1212bc0::field2C0 offset");
static_assert(offsetof(Target1212bc0, f2F0) == 0x2F0, "Target1212bc0::f2F0 offset");
static_assert(offsetof(Target1212bc0, f2F4) == 0x2F4, "Target1212bc0::f2F4 offset");

struct Holder1212bc0
{
    Target1212bc0* ptr00;
};
static_assert(offsetof(Holder1212bc0, ptr00) == 0x00, "Holder1212bc0::ptr00 offset");

void Function12486f0(void* a_arg0, float a_f0, float a_f1, void* a_arg3);
void Function1212bc0(std::uint64_t a_unused, const Holder1212bc0* a_holder);
