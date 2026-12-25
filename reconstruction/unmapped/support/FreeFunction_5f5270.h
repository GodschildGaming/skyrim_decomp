// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_5f5270, Part_5f5270, Self_5f5270, Mgr_5f5270, flag11F, part08, g_mgr_5f5270, GetState_5f5270, OnError_5f5270, OnCallback_5f5270, Submit_5f5270, Record_5f5270, Function5f5270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct State_5f5270
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};

static_assert(offsetof(State_5f5270, flag11F) == 0x11F, "layout");

struct Part_5f5270
{
    std::uint8_t unk00[0x08];
};

struct Self_5f5270
{
    std::uint8_t unk00[0x08];
    Part_5f5270 part08;
};

static_assert(offsetof(Self_5f5270, part08) == 0x08, "layout");

struct Mgr_5f5270;

extern Mgr_5f5270* g_mgr_5f5270;

State_5f5270* GetState_5f5270();
void OnError_5f5270(Self_5f5270* a_self, std::uint32_t a_id, std::uint32_t a_zero, std::uint32_t a_code);
void OnCallback_5f5270();
std::int64_t Submit_5f5270(Mgr_5f5270* a_mgr, void* a_arg3, std::function<void()> a_cb);
void Record_5f5270(Part_5f5270* a_part, std::uint32_t a_id, std::uint32_t a_zero, std::int64_t a_handle, std::uint32_t a_arg4);

std::int64_t Function5f5270(Self_5f5270* a_self, std::uint32_t a_id, void* a_arg3, std::uint32_t a_arg4);
