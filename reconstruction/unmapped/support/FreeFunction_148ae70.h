// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148ae70, Target_148ae70: GUESS(low)
#pragma once

#include <cstddef>

struct Target_148ae70 {
    using DispatchFn = void (*)(Target_148ae70* a_self, void* a_first, void* a_third);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_148ae70, vtable00) == 0x00, "Target_148ae70::vtable00 offset");

void Function148ae70(void* a_first, Target_148ae70* a_target, void* a_third);
