// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1cba10 Function1cba10

#include "FreeFunction_1cba10.h"

#include <intrin.h>

// Increments g_counter_332dedc, calls ResolveMasters_1cbaf0, verifies every master entry has bit 0x4 set at flags438, decrements g_counter_332dedc, and returns the check result.
bool Function1cba10(File_1cba10* a_self, void* a_arg1)
{
    // NOTE: original function does not check a_self for null.
    // Increment the global nesting counter atomically before resolving masters.
    _InterlockedIncrement(&g_counter_332dedc);
    if (g_counter_332dedc < 0) {
        g_counter_332dedc = 0;
    }

    if (!ResolveMasters_1cbaf0(a_self, a_arg1, 0u)) {
        // Decrement the global nesting counter atomically on early exit.
        _InterlockedDecrement(&g_counter_332dedc);
        if (g_counter_332dedc < 0) {
            g_counter_332dedc = 0;
        }
        return false;
    }

    Master_1cba10** cur = a_self->masters468;
    if (cur == nullptr) {
        // Decrement the global nesting counter atomically when no master list exists.
        _InterlockedDecrement(&g_counter_332dedc);
        if (g_counter_332dedc < 0) {
            g_counter_332dedc = 0;
        }
        return false;
    }

    bool allReady = true;
    const std::int32_t count = a_self->count460;
    for (std::int32_t i = 0; i < count; ++i) {
        Master_1cba10* const entry = *cur;
        if (entry == nullptr || (entry->flags438 & 0x4u) == 0u) {
            allReady = false;
        }
        ++cur;
    }

    // Decrement the global nesting counter atomically before returning.
    _InterlockedDecrement(&g_counter_332dedc);
    if (g_counter_332dedc < 0) {
        g_counter_332dedc = 0;
    }
    return allReady;
}
