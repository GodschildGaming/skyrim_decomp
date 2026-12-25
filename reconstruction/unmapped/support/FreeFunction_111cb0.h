// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function111cb0, Wrapper111cb0, g_vtable111cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Wrapper111cb0 {
    const void* vtable00;
    void* target08;
    std::uint8_t unk10[0x28];
    Wrapper111cb0* self38;
};
static_assert(offsetof(Wrapper111cb0, vtable00) == 0x0, "");
static_assert(offsetof(Wrapper111cb0, target08) == 0x8, "");
static_assert(offsetof(Wrapper111cb0, self38) == 0x38, "");

extern const void* g_vtable111cb0;  // data: 0x1b58078

Wrapper111cb0* Function111cb0(Wrapper111cb0* a_out, void* a_target);  // compared: 0x111cb0
