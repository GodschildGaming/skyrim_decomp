// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x160a600 UI_image2_160a600::ResetSecondOfPairs160a600
// CI hash: 0x160a600 ?ResetSecondOfPairs160a600@UI_image2_160a600@@QEAAXXZ
// Adapted bodies: none
#include "UI_image2_160a600.h"

// Sets the second float of each of the four pairs to 0.35.
void UI_image2_160a600::ResetSecondOfPairs160a600()
{
    unk70 = 0.35f;
    unk78 = 0.35f;
    unk80 = 0.35f;
    unk88 = 0.35f;
}
