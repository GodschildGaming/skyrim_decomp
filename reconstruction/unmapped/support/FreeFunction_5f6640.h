// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SysUtil_5f6640, Manager_5f6640, GetSystemUtility_1598ef0, ReportError_5f6f50, Callback_5fa0d0, StartRequest_5fe750, TrackHandle_5f7140, Assign_10d710, Function5f6640, unk00, flag11F, tracker08, unk09, lastHandle78, field80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f6640
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil_5f6640, flag11F) == 0x11F, "SysUtil_5f6640::flag11F");

struct Manager_5f6640
{
    std::uint8_t unk00[0x08];
    std::uint8_t tracker08;
    std::uint8_t unk09[0x6F];
    std::int64_t lastHandle78;
    std::uint8_t field80;
};
static_assert(offsetof(Manager_5f6640, tracker08) == 0x08, "Manager_5f6640::tracker08");
static_assert(offsetof(Manager_5f6640, lastHandle78) == 0x78, "Manager_5f6640::lastHandle78");
static_assert(offsetof(Manager_5f6640, field80) == 0x80, "Manager_5f6640::field80");

SysUtil_5f6640* GetSystemUtility_1598ef0();  // callee: 0x1598ef0
void            ReportError_5f6f50(Manager_5f6640* a_mgr, std::uint32_t a_id, void* a_context, std::uint32_t a_code);  // callee: 0x5f6f50
void            Callback_5fa0d0();  // target: 0x5fa0d0
std::int64_t    StartRequest_5fe750(void* a_reqArg, std::function<void()> a_cb);  // callee: 0x5fe750
void            TrackHandle_5f7140(void* a_tracker, std::uint32_t a_id, void* a_context, std::int64_t a_handle);  // callee: 0x5f7140
void            Assign_10d710(void* a_dst, void* a_src, std::uint32_t a_flag);  // callee: 0x10d710

std::int64_t Function5f6640(Manager_5f6640* a_mgr, std::uint32_t a_id, void* a_context, void* a_reqArg);  // compared: 0x5f6640
