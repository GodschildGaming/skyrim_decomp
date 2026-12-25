// Source exposure: mixed (community declarations; the pinned image listing; sibling source through AutoMemContext.h).
// Code origin: adapted from the merged factory named below; the class, its size and its context number come from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1575620 BSShaderMaterial::Create
// CI hash: 0x1575620 ?Create@BSShaderMaterial@@UEAAPEAV1@XZ
// Adapted bodies: the compared body, from the merged factory 0x157e110 (reconstruction/gamebryo/niparticle/BSPSysLODModifier_157e110.cpp).
#include "BSShaderMaterial_1575620.h"

#include "bscore/AutoMemContext.h"

// Makes a new material with default values under its memory context.
BSShaderMaterial* BSShaderMaterial::Create()
{
    AutoMemContext context(0x1E);
    return new BSShaderMaterial;
}
