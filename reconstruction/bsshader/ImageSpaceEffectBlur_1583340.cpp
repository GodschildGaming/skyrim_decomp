// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1583340 ImageSpaceEffectBlur::~ImageSpaceEffectBlur
// CI hash: 0x1583340 ??1ImageSpaceEffectBlur@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1584af0 (reconstruction/bsshader/ImageSpaceEffectBlur_1584af0.cpp).
#include "ImageSpaceEffectBlur_1583340.h"

// Frees both parameters and empties their slots.
ImageSpaceEffectBlur::~ImageSpaceEffectBlur()
{
    if (params[0])
    {
        delete params[0];
        params.SetAt(0, nullptr);
    }
    if (params[1])
    {
        delete params[1];
        params.SetAt(1, nullptr);
    }
}
