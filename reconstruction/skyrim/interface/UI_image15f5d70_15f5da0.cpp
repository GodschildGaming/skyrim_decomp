// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x15f5d70 (reconstruction/skyrim/interface/UI_image15f5d70.cpp, same change): source copied, members replaced.
// 0x15f5da0 UI_image15f5d70::SetFirstOfPairs15f5da0
// CI hash: 0x15f5da0 ?SetFirstOfPairs15f5da0@UI_image15f5d70@@QEAAXMMMM@Z
// Adapted bodies: the compared body, from its twin 0x15f5d70 (reconstruction/skyrim/interface/UI_image15f5d70.cpp).
#include "UI_image15f5d70_15f5da0.h"

// Stores the first float of each of the four pairs.
void UI_image15f5d70::SetFirstOfPairs15f5da0(float a_first, float a_second, float a_third, float a_fourth)
{
    unk6C = a_first;
    unk74 = a_second;
    unk7C = a_third;
    unk84 = a_fourth;
}
