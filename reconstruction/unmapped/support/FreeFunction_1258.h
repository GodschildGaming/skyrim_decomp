// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1258, Owner1258, ReleaseFn1258, g_releaseFn1258, unk00, ptr10, handle18, val20, val24, val28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1258 {
    std::uint8_t unk00[0x10];
    void* ptr10;
    void* handle18;
    std::uint32_t val20;
    std::uint32_t val24;
    std::uint32_t val28;
};
static_assert(offsetof(Owner1258, ptr10) == 0x10, "Owner1258::ptr10 offset");
static_assert(offsetof(Owner1258, handle18) == 0x18, "Owner1258::handle18 offset");
static_assert(offsetof(Owner1258, val20) == 0x20, "Owner1258::val20 offset");
static_assert(offsetof(Owner1258, val24) == 0x24, "Owner1258::val24 offset");
static_assert(offsetof(Owner1258, val28) == 0x28, "Owner1258::val28 offset");

using ReleaseFn1258 = void (*)(void*);
extern ReleaseFn1258 g_releaseFn1258;  // 0x1417c9370

void Function1258(Owner1258* a_self);  // compared: 0x1258
