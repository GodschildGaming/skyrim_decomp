// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x41d480 (skyrim_shared/actors/Character_41d480); the setting type is the one of skyrim/interface/MistMenu_966890.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41d430 Function41d430
// CI hash: 0x41d430 ?Function41d430@@YAMH@Z
// Adapted bodies: the compared body, from its twin 0x41d480 (skyrim_shared/actors/Character_41d480)
#include "FreeFunction_41d430.h"

// Returns the game setting for size classes 0 to 3 and 1 for any other value.
float Function41d430(std::int32_t a_sizeClass)
{
    float result = 1.0f;
    switch (a_sizeClass) {
    case 0:
        result = g_setting209ee38.settingValue.f;
        break;
    case 1:
        result = g_setting209ee50.settingValue.f;
        break;
    case 2:
        result = g_setting209ee68.settingValue.f;
        break;
    case 3:
        result = g_setting209ee80.settingValue.f;
        break;
    }
    return result;
}
