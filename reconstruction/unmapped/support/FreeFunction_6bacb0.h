// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6bacb0, Owner_6bacb0, gTlsPtr_6bacb0, Forward_6ba980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) void* gTlsPtr_6bacb0;

struct Owner_6bacb0
{
    std::uint8_t unk00[0x08];
    std::uint8_t member08;
};
static_assert(offsetof(Owner_6bacb0, member08) == 0x08, "Owner_6bacb0::member08 offset");

void Forward_6ba980(void* a_sub);

void Function6bacb0(Owner_6bacb0* a_owner);  // compared: 0x6bacb0
