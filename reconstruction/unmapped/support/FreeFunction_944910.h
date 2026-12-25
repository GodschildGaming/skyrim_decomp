// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function944910, Menu_944910, ArgVal_944910, Params_944910, ControlMap_944910, InputMgr_944910, g_controlMap_944910, g_inputMgr_944910, PopInputContext_944910, PushInputContext_944910, IsGamepadEnabled_944910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Menu_944910
{
    std::uint8_t unk00[0x80];
    std::uint8_t flag80;
};
static_assert(offsetof(Menu_944910, flag80) == 0x80, "Menu_944910::flag80 offset");

struct ArgVal_944910
{
    std::uint8_t unk00[0x10];
    std::uint8_t flag10;
};
static_assert(offsetof(ArgVal_944910, flag10) == 0x10, "ArgVal_944910::flag10 offset");

struct Params_944910
{
    std::uint8_t unk00[0x18];
    Menu_944910* menu18;
    std::uint8_t unk20[0x08];
    ArgVal_944910* args28;
};
static_assert(offsetof(Params_944910, menu18) == 0x18, "Params_944910::menu18 offset");
static_assert(offsetof(Params_944910, args28) == 0x28, "Params_944910::args28 offset");

struct ControlMap_944910;
struct InputMgr_944910;

extern ControlMap_944910* g_controlMap_944910;
extern InputMgr_944910* g_inputMgr_944910;

void PopInputContext_944910(ControlMap_944910* a_map, std::uint32_t a_context);
void PushInputContext_944910(ControlMap_944910* a_map, std::uint32_t a_context);
bool IsGamepadEnabled_944910(InputMgr_944910* a_mgr);

void Function944910(const Params_944910* a_params);  // compared: 0x944910
