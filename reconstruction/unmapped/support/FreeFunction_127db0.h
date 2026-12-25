// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127db0, Obj127db0, g_nextId127db0, a_obj, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj127db0
{
    std::uint8_t unk00[0x10];  // 00
    void* target10;            // 10
    std::uint32_t state18;     // 18
    std::uint8_t unk1C[0x04];  // 1C
    std::uint64_t id20;        // 20
};
static_assert(offsetof(Obj127db0, target10) == 0x10, "target10 offset");
static_assert(offsetof(Obj127db0, state18) == 0x18, "state18 offset");
static_assert(offsetof(Obj127db0, id20) == 0x20, "id20 offset");

extern std::uint64_t g_nextId127db0;

void Function127db0(Obj127db0* a_obj, void* a_target);  // compared: 0x127db0
