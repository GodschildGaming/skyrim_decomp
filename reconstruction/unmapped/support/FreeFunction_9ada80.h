// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ada80, Wrapper_9ada80, Target_9ada80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_9ada80 {
    using DispatchFn = void (*)(Target_9ada80* a_self, void* a_arg, void* a_payload);

    DispatchFn const* vtable00;
};
static_assert(offsetof(Target_9ada80, vtable00) == 0x00, "Target_9ada80::vtable00 offset");

struct Wrapper_9ada80 {
    std::uint8_t unk00[0x08];
    std::uint8_t payload08[1];
};
static_assert(offsetof(Wrapper_9ada80, payload08) == 0x08, "Wrapper_9ada80::payload08 offset");

void Function9ada80(Wrapper_9ada80* a_wrapper, Target_9ada80* a_target, void* a_arg);
