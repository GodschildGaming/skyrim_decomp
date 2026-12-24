// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x76ad60 Obj76ad60::Function76ad60
// CI hash: 0x76ad60 ?Function76ad60@Obj76ad60@@QEAAMXZ
// Adapted bodies: none.
#include "Obj76ad60_76ad60.h"

#include <math.h>

constexpr float kHalfPi = 1.5707964f;

// The weight of the fade, which rises from zero to one; marks the fade done once its end has passed.
float Obj76ad60::Function76ad60()
{
    if (unk1C) {
        return 1.0f;
    }
    const float now = static_cast<float>(gUint3275610);
    const float end = unk18 + unk14;
    float progress = 1.0f;
    if (!(now >= end)) {
        progress = (now - unk18) / (end - unk18);
    }
    unk1C = now > end;
    const float weight = cosf(kHalfPi - progress * kHalfPi);
    const float raised = weight > 0.0f ? weight : 0.0f;
    return raised < 1.0f ? raised : 1.0f;
}
