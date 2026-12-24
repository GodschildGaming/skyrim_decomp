// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers; a sibling body reported by the origin check).
// Code origin: original reconstruction from the pinned image listing; the setting class is that of SettingT.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/generated/global_object_initializers_o2_od_variant.cpp:241 resembles SettingT::~SettingT (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it, and SettingT.h only declares that destructor; CC0-1.0)
// g_defaultValue_18a6e48, g_settingName_1909af8: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "SettingT.h"

// The default value, read from the image's constant data.
extern const float g_defaultValue_18a6e48;

// The name of the setting; its text stays in the image.
extern const char g_settingName_1909af8[];
