// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f7260, Target_1f7260: GUESS(low)
#pragma once

#include <cstddef>

struct Target_1f7260 {
    using DispatchFn = void (*)(Target_1f7260* a_self, void* a_arg3, void* a_arg1);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_1f7260, vtable00) == 0x00, "Target_1f7260::vtable00 offset");

void Function1f7260(void* a_unused, void* a_arg1, Target_1f7260* a_target, void* a_arg3);
