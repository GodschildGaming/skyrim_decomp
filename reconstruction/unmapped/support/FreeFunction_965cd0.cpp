// Source exposure: mixed (the pinned image listing; through MistMenu_966890.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the setting classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x965cd0 GetSettingVector_965cd0
// CI hash: 0x965cd0 ?GetSettingVector_965cd0@@YA?AUVec965cd0@@XZ
// Adapted bodies: none.
#include "FreeFunction_965cd0.h"

// guess: a vector or a colour whose three parts are settings.
Vec965cd0 GetSettingVector_965cd0()
{
    return Vec965cd0(g_vectorXSetting20bb488.settingValue.f, g_vectorYSetting20bb4a0.settingValue.f, g_vectorZSetting20bb4b8.settingValue.f);
}
