// Source exposure: mixed (community class names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f7530 Obj7f7530::GetWobbleOffset
// CI hash: 0x7f7530 ?GetWobbleOffset@Obj7f7530@@QEBA_NMAEAM@Z
// Adapted bodies: none
#include "Obj7f7530.h"

#include <cmath>

// Writes a sine of unk28 whose size fades as unk28 nears the duration; a_strength scales the duration and the
// size. When a_strength is not above zero the progress counts as 1. Writes 0 and returns false unless the size is
// above zero.
bool Obj7f7530::GetWobbleOffset(float a_strength, float& a_offset) const
{
    const float progress = a_strength > 0.0f ? unk28 / (g_wobbleDuration207a8e8.data * a_strength) : 1.0f;
    const float size = (1.0f - progress) / (g_wobbleCurve207a8d0.data + progress) * (g_wobbleAmplitude207a900.data * a_strength) * g_wobbleCurve207a8d0.data;
    const bool active = size > 0.0f;
    a_offset = active ? sinf(unk28 / g_wobblePeriod207a918.data * kTwoPi) * size : 0.0f;
    return active;
}
