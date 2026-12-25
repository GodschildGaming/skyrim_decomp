// Source exposure: mixed (the pinned image listing; through MistMenu_966890.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the setting classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x965ca0 GetSettingVector_965ca0
// CI hash: 0x965ca0 ?GetSettingVector_965ca0@@YA?AUVec965ca0@@XZ
// Adapted bodies: none.
#include "FreeFunction_965ca0.h"

// guess: a vector or a colour whose three parts are settings.
Vec965ca0 GetSettingVector_965ca0()
{
    return Vec965ca0(g_vectorXSetting20bb428.settingValue.f, g_vectorYSetting20bb440.settingValue.f, g_vectorZSetting20bb458.settingValue.f);
}
