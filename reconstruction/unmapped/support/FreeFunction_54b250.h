// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54b250, Object54b250, g_init54b250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object54b250 {
    std::uint8_t unk00[0x8];
    std::uint32_t value08;
    std::uint8_t unk0C[0x4];
    void* ptr10;
    void* ptr18;
    void* ptr20;
    std::uint32_t value28;
    std::uint8_t flag2C;
    std::uint8_t flag2D;
};
static_assert(offsetof(Object54b250, value08) == 0x8, "");
static_assert(offsetof(Object54b250, ptr10) == 0x10, "");
static_assert(offsetof(Object54b250, ptr18) == 0x18, "");
static_assert(offsetof(Object54b250, ptr20) == 0x20, "");
static_assert(offsetof(Object54b250, value28) == 0x28, "");
static_assert(offsetof(Object54b250, flag2C) == 0x2C, "");
static_assert(offsetof(Object54b250, flag2D) == 0x2D, "");

extern std::uint32_t g_init54b250;  // data: 0x219e55c

void Function54b250(Object54b250* a_obj);  // compared: 0x54b250
