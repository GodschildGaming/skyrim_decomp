// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned9420, Object_ed9420: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object_ed9420 {
    using DispatchFn = void (*)(Object_ed9420* a_self);

    DispatchFn const* vtable00;
    std::uint8_t unk08[0x31];
    std::uint8_t flag39;
};
static_assert(offsetof(Object_ed9420, vtable00) == 0x00, "Object_ed9420::vtable00 offset");
static_assert(offsetof(Object_ed9420, flag39) == 0x39, "Object_ed9420::flag39 offset");

void Functioned9420(Object_ed9420* a_object);
