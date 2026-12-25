// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x15f5d70 UI_image15f5d70::SetSecondOfPairs15f5d70
// CI hash: 0x15f5d70 ?SetSecondOfPairs15f5d70@UI_image15f5d70@@QEAAXMMMM@Z
// Adapted bodies: none
#include "UI_image15f5d70.h"

// Stores the second float of each of the four pairs.
void UI_image15f5d70::SetSecondOfPairs15f5d70(float a_first, float a_second, float a_third, float a_fourth)
{
    unk70 = a_first;
    unk78 = a_second;
    unk80 = a_third;
    unk88 = a_fourth;
}
