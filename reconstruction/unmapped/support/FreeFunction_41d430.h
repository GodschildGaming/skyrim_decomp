// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x41d480 (skyrim_shared/actors/Character_41d480); the setting type is the one of skyrim/interface/MistMenu_966890.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameSettingCollection: EXE_RTTI
// Function41d430, g_setting209ee38, g_setting209ee50, g_setting209ee68, g_setting209ee80, a_sizeClass: GUESS(low)
#pragma once

#include "../../skyrim/interface/MistMenu_966890.h"

#include <cstdint>

class GameSettingCollection;

// guess: how much each size class of an actor counts when it is being detected, from small to very large
extern SettingT<GameSettingCollection> g_setting209ee38;
extern SettingT<GameSettingCollection> g_setting209ee50;
extern SettingT<GameSettingCollection> g_setting209ee68;
extern SettingT<GameSettingCollection> g_setting209ee80;

float Function41d430(std::int32_t a_sizeClass);  // compared: 0x41d430
