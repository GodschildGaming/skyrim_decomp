// Source exposure: mixed (community headers and sibling declarations through the included header; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1553a30 ImageSpaceEffect::~ImageSpaceEffect
// CI hash: 0x1553a30 ??1ImageSpaceEffect@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1554d20 (reconstruction/skyrim/magic/ImageSpaceEffect_1554d20.cpp).
#include "ImageSpaceEffect_1553a30.h"

// Frees every input and empties its slot; the member arrays then free their storage.
ImageSpaceEffect::~ImageSpaceEffect()
{
    for (std::uint32_t i = 0; i < effectInputs.size; ++i)
    {
        EffectInput* input = effectInputs.data[i];
        if (input)
        {
            delete input;
            effectInputs.SetAt(i, nullptr);
        }
    }
}
