// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x152dbf0 BSBloodSplatterShader::~BSBloodSplatterShader
// CI hash: 0x152dbf0 ??1BSBloodSplatterShader@@UEAA@XZ
#include "BSBloodSplatterShader_152dbf0.h"

// Forgets the one instance of the shader.
BSBloodSplatterShader::~BSBloodSplatterShader()
{
    g_bloodSplatterShader = nullptr;
}
