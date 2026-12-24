// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names, community headers and sibling sources through SettingT.h).
// Code origin: original; the object has the type of the vftable in its initial data, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the comparison with one leaves out the test for unordered numbers.
// 0xa9ce0 g_prefSetting20b83b0 (initializer)
// CI hash: 0xa9ce0 ??__Eg_prefSetting20b83b0@@YAXXZ
// Adapted bodies: none.
#include "SettingT_a9ce0.h"

// The preference for gamepad vibration; on at the start when its default number is one. 0x652ab0 and 0x65b520 use its value.
SettingT<INIPrefSettingCollection> g_prefSetting20b83b0(g_prefSettingName1932920, g_prefSettingDefault18a6e20 == 1.0f);
