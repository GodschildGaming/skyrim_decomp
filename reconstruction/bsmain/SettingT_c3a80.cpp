// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x9a4e0 (bsmain/SettingT_9a4e0, same change), with this setting's own name, value and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fHUDOpacity_20bc818: GUESS(low); named after the text of the setting's name
// 0xc3a80 fHUDOpacity_20bc818 (initialiser)
// CI hash: 0xc3a80 ??__EfHUDOpacity_20bc818@@YAXXZ
// Adapted bodies: the definition of the setting, from its twin 0x9a4e0.
#include "SettingT_c3a80.h"

// Makes the setting at start-up and lists it in the preferences collection; the teardown at 0x17ad340 takes it out again.
// The default value is a constant of the image.
static SettingT<INIPrefSettingCollection> fHUDOpacity_20bc818(g_settingName_1988fb8, g_defaultValue_18a6e54);
