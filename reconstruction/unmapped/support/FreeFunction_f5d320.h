// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5d320, Target_f5d320, Holder_f5d320: GUESS(low)
#pragma once

#include <cstddef>

struct Target_f5d320 {
    using DispatchFn = void (*)(Target_f5d320* a_self);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_f5d320, vtable00) == 0x00, "Target_f5d320::vtable00 offset");

struct Holder_f5d320 {
    Target_f5d320* target00;
};
static_assert(offsetof(Holder_f5d320, target00) == 0x00, "Holder_f5d320::target00 offset");

void Functionf5d320(const Holder_f5d320* a_holder);
