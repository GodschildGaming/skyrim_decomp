// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x9a4e0 (bsmain/SettingT_9a4e0, same change), with this setting's own name, value and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fGamepadHeadingSensitivity_20b8410: GUESS(low); named after the text of the setting's name
// 0xaa4a0 fGamepadHeadingSensitivity_20b8410 (initialiser)
// CI hash: 0xaa4a0 ??__EfGamepadHeadingSensitivity_20b8410@@YAXXZ
// Adapted bodies: the definition of the setting, from its twin 0x9a4e0.
#include "SettingT_aa4a0.h"

// Makes the setting at start-up and lists it in the preferences collection; the teardown at 0x179e9f0 takes it out again.
// The default value is taken from the setting next to it, as that one stands when this code runs.
static SettingT<INIPrefSettingCollection> fGamepadHeadingSensitivity_20b8410(g_settingName_19329a0, fGamepadHeadingSensitivityDefault_20b83f8.data.f);
