// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b2850, Holder11b2850, WaitFn11b2850, g_waitFn11b2850, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder11b2850 {
    std::uint8_t unk00[0x08];
    void* handle;
};
static_assert(offsetof(Holder11b2850, handle) == 0x08, "offset");

using WaitFn11b2850 = std::uint32_t (*)(void* handle, std::uint32_t timeoutMs);
extern WaitFn11b2850 g_waitFn11b2850;

void Function11b2850(Holder11b2850* holder);  // compared: 0x11b2850
