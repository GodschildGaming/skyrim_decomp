// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names, community headers and sibling sources through SettingT.h).
// Code origin: stamped as a twin of this author's own unit for 0xa9ce0 (bsmain/SettingT_a9ce0), same change; the object, its name and its default come from this function's own listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the comparison with one leaves out the test for unordered numbers.
// 0xa9fb0 g_prefSetting20b83c8 (initializer)
// CI hash: 0xa9fb0 ??__Eg_prefSetting20b83c8@@YAXXZ
// Adapted bodies: the definition of the object, from its twin 0xa9ce0 (bsmain/SettingT_a9ce0.cpp).
#include "SettingT_a9fb0.h"

// The preference for an upside-down vertical look axis; on at the start when its default number is one. 0x7aeba0 and 0x9ab260 use its value.
SettingT<INIPrefSettingCollection> g_prefSetting20b83c8(g_prefSettingName1932938, g_prefSettingDefault18a6e14 == 1.0f);
