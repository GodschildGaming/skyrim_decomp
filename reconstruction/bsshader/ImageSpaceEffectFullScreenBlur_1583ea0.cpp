// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1583ea0 ImageSpaceEffectFullScreenBlur::~ImageSpaceEffectFullScreenBlur
// CI hash: 0x1583ea0 ??1ImageSpaceEffectFullScreenBlur@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1584bd0 (reconstruction/bsshader/ImageSpaceEffectFullScreenBlur_1584bd0.cpp).
#include "ImageSpaceEffectFullScreenBlur_1583ea0.h"

// Frees the eleven parameters and empties their slots.
ImageSpaceEffectFullScreenBlur::~ImageSpaceEffectFullScreenBlur()
{
    for (int i = 0; i < 11; ++i)
    {
        if (params[i])
        {
            delete params[i];
            params.SetAt(i, nullptr);
        }
    }
}
