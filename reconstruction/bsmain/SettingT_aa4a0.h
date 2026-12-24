// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the setting class is that of SettingT.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SettingT, INISettingCollection: EXE_RTTI
// fGamepadHeadingSensitivityDefault_20b83f8: GUESS(low); named after the text of the setting's name
// g_settingName_19329a0: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "SettingT.h"

// The neighbouring setting that holds the default value.
extern SettingT<INISettingCollection> fGamepadHeadingSensitivityDefault_20b83f8;

// The name of the setting; its text stays in the image.
extern const char g_settingName_19329a0[];
