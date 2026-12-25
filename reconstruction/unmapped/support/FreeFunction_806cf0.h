// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function806cf0, Owner_806cf0, Helper_806b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_806cf0
{
    std::uint8_t unk00[0x88];
    void* first88;
    void* second90;
};
static_assert(offsetof(Owner_806cf0, first88) == 0x88, "Owner_806cf0::first88 offset");
static_assert(offsetof(Owner_806cf0, second90) == 0x90, "Owner_806cf0::second90 offset");

void Helper_806b40(Owner_806cf0* a_owner, std::uint8_t a_mode, std::uint8_t a_flag, void* a_extra);
void Function806cf0(Owner_806cf0* a_owner, void* a_first, void* a_second);  // compared: 0x806cf0
