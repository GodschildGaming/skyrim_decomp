// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Host_1256ca0, target48, Invoke_1256ca0, Function1256ca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Host_1256ca0
{
    std::uint8_t unk00[0x48];
    void* target48;
};

static_assert(offsetof(Host_1256ca0, target48) == 0x48, "layout");

std::uint32_t Invoke_1256ca0(void* a_target, std::function<void()> a_fn);

std::uint32_t Function1256ca0(Host_1256ca0* a_host, std::function<void()> a_fn);
