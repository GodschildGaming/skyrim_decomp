// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and fnv_decomp, through the included unmapped/support/NiPointer.h; the pinned image listing).
// Code origin: the function is reconstructed from the pinned image listing; the NiRefObject bodies follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT)
// 0x1556270 BSEffectShaderMaterial::CopyMembers
#include "BSEffectShaderMaterial_1556270.h"

// Copies the settings, textures and texture paths of another effect material.
void BSEffectShaderMaterial::CopyMembers(BSShaderMaterial* a_other)
{
    BSShaderMaterial::CopyMembers(a_other);
    const auto* source = static_cast<const BSEffectShaderMaterial*>(a_other);
    sourceTexture = source->sourceTexture;
    greyscaleTexture = source->greyscaleTexture;
    falloff = source->falloff;
    softFalloffDepth = source->softFalloffDepth;
    baseColor = source->baseColor;
    baseColorScale = source->baseColorScale;
    sourceTexturePath.Copy(source->sourceTexturePath);
    greyscaleTexturePath.Copy(source->greyscaleTexturePath);
    effectClampMode = source->effectClampMode;
    unk81 = source->unk81;
}
