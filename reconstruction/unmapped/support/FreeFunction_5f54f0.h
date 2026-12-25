// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SysUtil_5f54f0, Manager_5f54f0, Req_5f54f0, g_empty_1b58020, g_service_31e0138, GetSystemUtility_1598ef0, ReportError_5f6f50, Callback_5f9ea0, StartRequest_1254890, TrackHandle_5f7140, Function5f54f0, unk00, flag11F, tracker08, name18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f54f0
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil_5f54f0, flag11F) == 0x11F, "SysUtil_5f54f0::flag11F");

struct Manager_5f54f0
{
    std::uint8_t unk00[0x08];
    std::uint8_t tracker08;
};
static_assert(offsetof(Manager_5f54f0, tracker08) == 0x08, "Manager_5f54f0::tracker08");

struct Req_5f54f0
{
    std::uint8_t unk00[0x18];
    const char*  name18;
};
static_assert(offsetof(Req_5f54f0, name18) == 0x18, "Req_5f54f0::name18");

extern const char g_empty_1b58020[];
extern void*      g_service_31e0138;

SysUtil_5f54f0* GetSystemUtility_1598ef0();  // callee: 0x1598ef0
void            ReportError_5f6f50(Manager_5f54f0* a_mgr, std::uint32_t a_id, const char* a_name, std::uint32_t a_code);  // callee: 0x5f6f50
void            Callback_5f9ea0();  // target: 0x5f9ea0
std::int64_t    StartRequest_1254890(void* a_service, Req_5f54f0* a_req, void* a_arg3, std::function<void()> a_cb);  // callee: 0x1254890
void            TrackHandle_5f7140(void* a_tracker, std::uint32_t a_id, const char* a_name, std::int64_t a_handle);  // callee: 0x5f7140

std::int64_t Function5f54f0(Manager_5f54f0* a_mgr, std::uint32_t a_id, Req_5f54f0* a_req, void* a_arg3);  // compared: 0x5f54f0
