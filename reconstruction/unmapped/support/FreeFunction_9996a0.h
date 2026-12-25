// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HandleObj_9996a0, HandleEntry_9996a0, g_handles_9996a0, g_invalidHandle_9996a0, ResolveHandle_9996a0, CheckTarget_9996a0, Dispatch_9996a0, Function9996a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HandleObj_9996a0 {
    std::uint8_t unk00[0x8];
    std::uint32_t handleBits08;
};
static_assert(offsetof(HandleObj_9996a0, handleBits08) == 0x8, "HandleObj_9996a0::handleBits08 offset");

struct HandleEntry_9996a0 {
    std::uint32_t flags00;
    std::uint32_t unk04;
    HandleObj_9996a0* obj08;
};
static_assert(sizeof(HandleEntry_9996a0) == 0x10, "HandleEntry_9996a0 size");

extern HandleEntry_9996a0 g_handles_9996a0[];
extern std::uint32_t g_invalidHandle_9996a0;

void ResolveHandle_9996a0(std::uint32_t* outHandle, const std::uint32_t* inHandle, void* target, std::uint32_t arg5, bool flag);
bool CheckTarget_9996a0(void* target);
std::uint32_t Dispatch_9996a0(void* ctx, const std::uint32_t* handle, std::uint32_t arg4, std::uint32_t arg5, void* arg6);

std::uint32_t Function9996a0(void* ctx, const std::uint32_t* inHandle, void* target, std::uint32_t arg4, std::uint32_t arg5, void* arg6);
