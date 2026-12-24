// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the atomic with a storing constructor is modelled on the merged InstanceCounted.h.
// SPDX-License-Identifier: CC0-1.0
// InitializedFlag_f8210, value, g_initialized_f8210: GUESS(low)
#pragma once

#include <atomic>

// Says whether a library has been started. It is atomic because the start function 0x12fb810 claims it with a
// compare-and-swap and the stop function 0x12fbce0 clears it with an exchange.
class InitializedFlag_f8210
{
public:
    // Starts out clear.
    InitializedFlag_f8210() { value.store(false, std::memory_order_release); }

    std::atomic<bool> value;  // 00
};
static_assert(sizeof(InitializedFlag_f8210) == 0x1, "InitializedFlag_f8210 size");

extern InitializedFlag_f8210 g_initialized_f8210;  // 0x3356600
