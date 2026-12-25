// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the image's run-time type information; sibling-build symbol names and sibling source through the included shared headers).
// Code origin: original, from the pinned image listing and the image's run-time type information; the members are the ones the community declarations and the CrashLogger PDB give.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ddf10 ConcreteTempEffectFactory<ShaderReferenceEffect, TEMP_EFFECT_TYPE::kRefShader>::Create
// CI hash: 0x5ddf10 ?Create@?$ConcreteTempEffectFactory@VShaderReferenceEffect@@$09@@UEAAPEAVBSTempEffect@@XZ
// Adapted bodies: none.
#include "ShaderReferenceEffect_5ddf10.h"

// Allocates and constructs a new effect.
template <class T, TEMP_EFFECT_TYPE TYPE>
BSTempEffect* ConcreteTempEffectFactory<T, TYPE>::Create()
{
    return new T();
}

template class ConcreteTempEffectFactory<ShaderReferenceEffect, TEMP_EFFECT_TYPE::kRefShader>;
