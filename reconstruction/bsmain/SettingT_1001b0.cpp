// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x9a4e0 (bsmain/SettingT_9a4e0, same change), with this setting's own name, value and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fLightLODStartFade_20d6ab8: GUESS(low); named after the text of the setting's name
// 0x1001b0 fLightLODStartFade_20d6ab8 (initialiser)
// CI hash: 0x1001b0 ??__EfLightLODStartFade_20d6ab8@@YAXXZ
// Adapted bodies: the definition of the setting, from its twin 0x9a4e0.
#include "SettingT_1001b0.h"

// Makes the setting at start-up and lists it in the preferences collection; the teardown at 0x17c15f0 takes it out again.
// The default value is taken from the setting next to it, as that one stands when this code runs.
static SettingT<INIPrefSettingCollection> fLightLODStartFade_20d6ab8(g_settingName_1b2ffb8, fLightLODDefaultStartFade_20d6aa0.data.f);
