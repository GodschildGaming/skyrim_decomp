// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152d800 BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty
// CI hash: 0x152d800 ??1BSBloodSplatterShaderProperty@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x152dab0 (reconstruction/bsshader/BSBloodSplatterShaderProperty_152dab0.cpp).
#include "BSBloodSplatterShaderProperty_152d800.h"

// Drops the texture references before the array itself is destroyed.
BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty()
{
    for (std::uint32_t i = 0; i < kTotal; ++i) {
        bloodTextures[i] = nullptr;
    }
}
