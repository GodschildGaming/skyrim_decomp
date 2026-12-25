// Source exposure: mixed (the pinned image listing; through MistMenu_966890.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the setting classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vec965ca0, x, y, z, a_x, a_y, a_z, GetSettingVector_965ca0, g_vectorXSetting20bb428, g_vectorYSetting20bb440, g_vectorZSetting20bb458: GUESS(low)
#pragma once

#include "../../skyrim/interface/MistMenu_966890.h"

struct Vec965ca0
{
    Vec965ca0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Three INI settings in a row (names not reproduced).
extern SettingT<INISettingCollection> g_vectorXSetting20bb428;
extern SettingT<INISettingCollection> g_vectorYSetting20bb440;
extern SettingT<INISettingCollection> g_vectorZSetting20bb458;

Vec965ca0 GetSettingVector_965ca0();  // compared: 0x965ca0
