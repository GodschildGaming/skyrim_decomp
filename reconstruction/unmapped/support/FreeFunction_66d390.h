// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function66d390, Arg66d390, g_true66d390, g_false66d390, FnNotify66d390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg66d390 {
    void* ptr00;
    std::uint8_t flag08;
};
static_assert(offsetof(Arg66d390, ptr00) == 0x0, "");
static_assert(offsetof(Arg66d390, flag08) == 0x8, "");

extern std::uint8_t g_true66d390[];  // data: 0x31a5060
extern std::uint8_t g_false66d390[];  // data: 0x31a5078

void FnNotify66d390(void* a_target, bool a_enabled);

std::uint32_t Function66d390(void* a_unused, const Arg66d390* a_arg);  // compared: 0x66d390
