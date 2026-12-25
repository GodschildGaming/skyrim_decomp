// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3d0950, Owner_3d0950, HelperWithArg_4a6ab0, HelperNoArg_4a6d90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_3d0950
{
    std::uint8_t unk00[0x110];
    std::uint8_t member110;
};
static_assert(offsetof(Owner_3d0950, member110) == 0x110, "Owner_3d0950::member110 offset");

void HelperWithArg_4a6ab0(void* a_target, void* a_value, std::uint32_t a_flags);
void HelperNoArg_4a6d90(void* a_target);
void Function3d0950(Owner_3d0950* a_owner, void* a_value);  // compared: 0x3d0950
