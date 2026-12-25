// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf8fe0, Target_cf8fe0, gTarget_cf8fe0: GUESS(low)
#pragma once

#include <cstddef>

struct Target_cf8fe0 {
    using DispatchFn = void (*)(Target_cf8fe0* a_self);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_cf8fe0, vtable00) == 0x00, "Target_cf8fe0::vtable00 offset");

extern Target_cf8fe0* gTarget_cf8fe0;

void Functioncf8fe0();
