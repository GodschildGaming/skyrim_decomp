// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the collection, its getter and the scoped memory context are those of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fAutosaveEveryXMins_20b5450: GUESS(low); named after the text of the setting's name
// 0x9a4e0 fAutosaveEveryXMins_20b5450 (initialiser)
// CI hash: 0x9a4e0 ??__EfAutosaveEveryXMins_20b5450@@YAXXZ
// Adapted bodies: none.
#include "SettingT_9a4e0.h"

// Makes the setting at start-up and lists it in the preferences collection; the teardown at 0x1793a00 takes it out again.
// The default value is a constant of the image.
static SettingT<INIPrefSettingCollection> fAutosaveEveryXMins_20b5450(g_settingName_1909af8, g_defaultValue_18a6e48);
