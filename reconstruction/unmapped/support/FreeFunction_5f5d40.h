// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SysUtil_5f5d40, SysUtil_5f5d40::unk00, SysUtil_5f5d40::flag11F, Mgr_5f5d40, Sub_5f5d40, Sub_5f5d40::unk00, Obj_5f5d40, Obj_5f5d40::unk00, Obj_5f5d40::sub08, Callback_5f5d40, GetSysUtil_5f5d40, NotifyFail_5f5d40, StartAsync_5f5d40, Register_5f5d40, g_mgr_5f5d40, Function5f5d40, a_self, a_id, a_arg, a_sub, a_zero, a_code, a_mgr, a_cb, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f5d40
{
    std::uint8_t unk00[0x11F];  // 000
    std::uint8_t flag11F;       // 11F
};
static_assert(offsetof(SysUtil_5f5d40, flag11F) == 0x11F, "SysUtil_5f5d40::flag11F offset");

struct Mgr_5f5d40;

struct Sub_5f5d40
{
    std::uint8_t unk00;  // 00
};

struct Obj_5f5d40
{
    std::uint8_t unk00[0x08];  // 00
    Sub_5f5d40   sub08;        // 08
};
static_assert(offsetof(Obj_5f5d40, sub08) == 0x08, "Obj_5f5d40::sub08 offset");

void            Callback_5f5d40();
SysUtil_5f5d40* GetSysUtil_5f5d40();
void            NotifyFail_5f5d40(Obj_5f5d40* a_self, std::uint32_t a_id, std::uint32_t a_zero, std::uint32_t a_code);
std::int64_t    StartAsync_5f5d40(Mgr_5f5d40* a_mgr, void* a_arg, std::function<void()> a_cb);
void            Register_5f5d40(Sub_5f5d40* a_sub, std::uint32_t a_id, std::uint32_t a_zero, std::int64_t a_handle);

extern Mgr_5f5d40* g_mgr_5f5d40;

std::int64_t Function5f5d40(Obj_5f5d40* a_self, std::uint32_t a_id, void* a_arg);  // compared: 0x5f5d40
