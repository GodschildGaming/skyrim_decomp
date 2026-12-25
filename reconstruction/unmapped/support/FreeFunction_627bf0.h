// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function627bf0, GlobalState_627bf0, gState_3223e18, Helper_61e9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalState_627bf0
{
    std::uint8_t unk00[0x340];
    std::uint32_t flags340;
};
static_assert(offsetof(GlobalState_627bf0, flags340) == 0x340, "GlobalState_627bf0::flags340 offset");

extern GlobalState_627bf0* gState_3223e18;

void Helper_61e9e0(void* a_arg);
void Function627bf0(void* a_unused, void* a_arg);  // compared: 0x627bf0
