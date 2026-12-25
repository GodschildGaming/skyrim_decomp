// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54e880, Object54e880, g_init54e880: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object54e880 {
    std::uint32_t value00;
    std::uint32_t unk04;
    void* ptr08;
    void* ptr10;
};
static_assert(offsetof(Object54e880, ptr08) == 0x8, "");
static_assert(offsetof(Object54e880, ptr10) == 0x10, "");

extern std::uint32_t g_init54e880;  // data: 0x219e55c

Object54e880* Function54e880(Object54e880* a_obj);  // compared: 0x54e880
