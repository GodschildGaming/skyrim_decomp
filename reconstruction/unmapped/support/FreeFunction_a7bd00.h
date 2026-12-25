// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7bd00, StateA7bd00, ptr00, byte08, flags08, ptr10, ptr18, ptr20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StateA7bd00 {
    void* ptr00;
    union {
        std::uint8_t byte08;
        std::uint32_t flags08;
    };
    std::uint8_t unk0C[0x04];
    void* ptr10;
    void* ptr18;
    void* ptr20;
};
static_assert(offsetof(StateA7bd00, byte08) == 0x08, "StateA7bd00::byte08 offset");
static_assert(offsetof(StateA7bd00, flags08) == 0x08, "StateA7bd00::flags08 offset");
static_assert(offsetof(StateA7bd00, ptr10) == 0x10, "StateA7bd00::ptr10 offset");
static_assert(offsetof(StateA7bd00, ptr18) == 0x18, "StateA7bd00::ptr18 offset");
static_assert(offsetof(StateA7bd00, ptr20) == 0x20, "StateA7bd00::ptr20 offset");

StateA7bd00* Functiona7bd00(StateA7bd00* a_self, void* const* a_src);  // compared: 0xa7bd00
