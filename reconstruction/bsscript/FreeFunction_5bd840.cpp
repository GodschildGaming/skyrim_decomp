// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: from the pinned image listing; the body follows the second half of the merged ActiveEffect_5bada0.cpp, whose header declares the types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with one and zero have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x5bd840 FreeFunction_5bd840
// CI hash: 0x5bd840 ?FreeFunction_5bd840@@YAXPEAVActiveEffect@@M@Z
// Adapted bodies: the scaling half of ActiveEffect::SetEffectiveness from the merged ActiveEffect_5bada0.cpp (MIT)
#include "FreeFunction_5bd840.h"

#include <cmath>

// Scales the duration and the magnitude of an active effect by the given factor, as the flags of its base effect allow.
void FreeFunction_5bd840(ActiveEffect* a_activeEffect, float a_effectiveness)
{
    const std::uint32_t baseFlags = a_activeEffect->effect->baseEffect->effectFlags;
    if ((baseFlags & 0x600) == 0x600)
    {
        return;
    }

    if (a_effectiveness == 1.0f || a_effectiveness < 0.0f)
    {
        return;
    }

    if (TestBit(baseFlags, 10) || (TestBit(a_activeEffect->flags, 12) && TestBit(baseFlags, 22)))
    {
        a_activeEffect->duration *= a_effectiveness;
        if (!TestBit(a_activeEffect->flags, 12) || !TestBit(a_activeEffect->effect->baseEffect->effectFlags, 21))
        {
            return;
        }
    }

    const float mag = a_activeEffect->magnitude;
    float sign = 1.0f;
    if (mag < 0.0f)
    {
        sign = -1.0f;
    }
    float scaled = fabsf(mag) * a_effectiveness;
    if (scaled < 1.0f)
    {
        scaled = 1.0f;
    }
    a_activeEffect->magnitude = scaled * sign;
}
