// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function988b80, Function95f710, Params_988b80, gContext_988b80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params_988b80 {
    std::uint8_t unk00[0x48];
    float first48;
    float second4c;
};
static_assert(offsetof(Params_988b80, first48) == 0x48, "Params_988b80::first48 offset");
static_assert(offsetof(Params_988b80, second4c) == 0x4c, "Params_988b80::second4c offset");

extern void* gContext_988b80;

void Function95f710(void* a_context, float a_first, float a_second);
void Function988b80(const Params_988b80* a_params);
