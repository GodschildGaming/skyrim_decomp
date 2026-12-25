// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8273d0, Left_8273d0, Right_8273d0, Helper_8273d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Left_8273d0 {
    std::uint8_t unk00[0x1a];
    std::uint8_t type1a;
    std::uint8_t unk1b[0x182];
    std::uint8_t mode19d;
};
static_assert(offsetof(Left_8273d0, type1a) == 0x1a, "Left_8273d0::type1a offset");
static_assert(offsetof(Left_8273d0, mode19d) == 0x19d, "Left_8273d0::mode19d offset");

struct Right_8273d0 {
    std::uint8_t unk00[0x1a];
    std::uint8_t type1a;
    std::uint8_t unk1b[0xfd];
    std::uint8_t flags118;
};
static_assert(offsetof(Right_8273d0, type1a) == 0x1a, "Right_8273d0::type1a offset");
static_assert(offsetof(Right_8273d0, flags118) == 0x118, "Right_8273d0::flags118 offset");

bool Helper_8273d0(void* a_ctx, const Left_8273d0* a_left, const Right_8273d0* a_right);

bool Function8273d0(void* a_ctx, const Left_8273d0* a_left, const Right_8273d0* a_right);
