// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f09d0, Function10d710, Owner_1f09d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_1f09d0 {
    std::uint8_t unk00[0x08];
    std::uint8_t payload08[1];
};
static_assert(offsetof(Owner_1f09d0, payload08) == 0x08, "Owner_1f09d0::payload08 offset");

void Function10d710(void* a_payload, std::uint32_t a_arg1, std::uint32_t a_arg2);
void Function1f09d0(Owner_1f09d0* a_owner);
