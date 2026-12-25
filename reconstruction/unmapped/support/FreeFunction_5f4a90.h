// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f4a90, SysUtil5f4a90, Manager5f4a90, GetSystemUtility5f4a90, ReportError5f4a90, Callback5f4a90, StartRequest5f4a90, TrackHandle5f4a90, g_service5f4a90, flag11F, tracker08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil5f4a90
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil5f4a90, flag11F) == 0x11F, "SysUtil5f4a90::flag11F offset");

struct Manager5f4a90
{
    std::uint8_t unk00[0x08];
    std::uint8_t tracker08;
};
static_assert(offsetof(Manager5f4a90, tracker08) == 0x08, "Manager5f4a90::tracker08 offset");

// Global service pointer used to start the asynchronous request.
extern void* g_service5f4a90;

// Returns the system utility singleton containing status flag11F.
extern SysUtil5f4a90* GetSystemUtility5f4a90();

// Reports a request failure code for a_id and a_context on a_mgr.
extern void ReportError5f4a90(Manager5f4a90* a_mgr, std::uint32_t a_id, void* a_context, std::uint32_t a_code);

// Completion callback bound into the request std::function.
extern void Callback5f4a90();

// Starts a request on a_service with completion callback a_cb, returning a handle or -1 on failure.
extern std::int64_t StartRequest5f4a90(void* a_service, std::function<void()> a_cb);

// Records an active request handle on a_tracker for a_id and a_context.
extern void TrackHandle5f4a90(void* a_tracker, std::uint32_t a_id, void* a_context, std::int64_t a_handle);

// Checks system availability, starts a service request with Callback5f4a90, and tracks or reports the resulting handle.
std::int64_t Function5f4a90(Manager5f4a90* a_mgr, std::uint32_t a_id, void* a_context);
