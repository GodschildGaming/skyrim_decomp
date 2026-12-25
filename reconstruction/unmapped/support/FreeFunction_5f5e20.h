// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SysUtil_5f5e20, Sub08_5f5e20, Obj_5f5e20, Mgr_5f5e20, g_mgr31e0138, GetSysUtil_1598ef0, Fail_5f6f50, Callback_5fa8a0, Start_1256a50, Register_5f7140, Function5f5e20, unk00, flag11F, sub08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f5e20
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil_5f5e20, flag11F) == 0x11F, "SysUtil_5f5e20::flag11F");

struct Sub08_5f5e20
{
    std::uint8_t unk00[0x8];
};

struct Obj_5f5e20
{
    std::uint8_t unk00[0x8];
    Sub08_5f5e20 sub08;
};
static_assert(offsetof(Obj_5f5e20, sub08) == 0x8, "Obj_5f5e20::sub08");

struct Mgr_5f5e20;

extern Mgr_5f5e20* g_mgr31e0138;

SysUtil_5f5e20* GetSysUtil_1598ef0();                                                                          // callee: 0x1598ef0
void            Fail_5f6f50(Obj_5f5e20* a_self, std::uint32_t a_id, void* a_ctx, std::uint32_t a_code);       // callee: 0x5f6f50
void            Callback_5fa8a0();                                                                             // callee: 0x5fa8a0
std::int64_t    Start_1256a50(Mgr_5f5e20* a_mgr, void* a_arg, std::function<void()> a_cb);                     // callee: 0x1256a50
void            Register_5f7140(Sub08_5f5e20* a_sub, std::uint32_t a_id, void* a_ctx, std::int64_t a_handle);  // callee: 0x5f7140

std::int64_t Function5f5e20(Obj_5f5e20* a_self, std::uint32_t a_id, void* a_arg);  // compared: 0x5f5e20
