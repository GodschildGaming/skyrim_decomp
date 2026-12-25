// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea2200, Context_ea2200, Params_ea2200, HelperA_ea2200, HelperB_ea2200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_ea2200 {
    std::uint8_t unk00[0x580];
    std::uint64_t field580;
    std::uint8_t unk588[0x10];
    std::uint64_t field598;
};
static_assert(offsetof(Context_ea2200, field580) == 0x580, "field580 offset");
static_assert(offsetof(Context_ea2200, field598) == 0x598, "field598 offset");

struct Params_ea2200 {
    void* target;
    std::uint32_t arg1;
    std::uint32_t arg2;
    std::uint32_t arg3;
    std::uint32_t arg4;
};
static_assert(sizeof(Params_ea2200) == 0x18, "Params_ea2200 size");
static_assert(offsetof(Params_ea2200, target) == 0x00, "target offset");
static_assert(offsetof(Params_ea2200, arg1) == 0x08, "arg1 offset");
static_assert(offsetof(Params_ea2200, arg2) == 0x0C, "arg2 offset");
static_assert(offsetof(Params_ea2200, arg3) == 0x10, "arg3 offset");
static_assert(offsetof(Params_ea2200, arg4) == 0x14, "arg4 offset");

void HelperA_ea2200(const Params_ea2200& params, float value, std::uint64_t* outA, std::uint64_t* outB);
void HelperB_ea2200(const Params_ea2200& params, float value, std::uint64_t* outA, std::uint64_t* outB);

void Functionea2200(
    Context_ea2200* ctx,
    void* target,
    std::uint32_t arg1,
    std::uint32_t arg2,
    std::uint32_t arg3,
    std::uint32_t arg4,
    float valueA,
    float valueB);  // compared: 0xea2200
