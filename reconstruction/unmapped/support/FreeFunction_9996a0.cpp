// 0x9996a0 Function9996a0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_9996a0.h"

// Resolves *inHandle, validates the resulting handle against g_handles_9996a0, g_invalidHandle_9996a0, and target, and dispatches or returns 0xFFFFFFFF.
// NOTE: original function does not check inHandle for null.
std::uint32_t Function9996a0(void* ctx, const std::uint32_t* inHandle, void* target, std::uint32_t arg4, std::uint32_t arg5, void* arg6)
{
    std::uint32_t temp = *inHandle;
    std::uint32_t outHandle;
    ResolveHandle_9996a0(&outHandle, &temp, target, arg5, true);

    std::uint32_t handle = outHandle;
    std::uint32_t idx = handle & 0xFFFFFu;
    HandleEntry_9996a0* entry = &g_handles_9996a0[idx];
    if ((entry->flags00 & 0x04000000u) != 0u
        && (entry->flags00 & 0x03F00000u) == (handle & 0x03F00000u)
        && (entry->obj08->handleBits08 >> 11) == idx
        && handle != g_invalidHandle_9996a0
        && CheckTarget_9996a0(target)) {
        temp = handle;
        return Dispatch_9996a0(ctx, &temp, arg4, arg5, arg6);
    }

    return 0xFFFFFFFFu;
}
