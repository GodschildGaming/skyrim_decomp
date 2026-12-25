// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x160a600 (reconstruction/skyrim/interface/UI_image2_160a600.cpp, same change): source copied, members and value replaced.
// 0x160a630 UI_image2_160a600::ResetFirstOfPairs160a630
// CI hash: 0x160a630 ?ResetFirstOfPairs160a630@UI_image2_160a600@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x160a600 (reconstruction/skyrim/interface/UI_image2_160a600.cpp).
#include "UI_image2_160a600_160a630.h"

// Sets the first float of each of the four pairs to 150.
void UI_image2_160a600::ResetFirstOfPairs160a630()
{
    unk6C = 150.0f;
    unk74 = 150.0f;
    unk7C = 150.0f;
    unk84 = 150.0f;
}
