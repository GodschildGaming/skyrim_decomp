// Source exposure: mixed (merged declarations with their community, sibling and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes and NiTArray::SetAt come from the merged header of 0x15849a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the body of NiTArray::SetAt stands in the merged header
// 0x1584a90 ImageSpaceEffectFullScreenBlur_1584a90::ReturnTextures
// CI hash: 0x1584a90 ?ReturnTextures@ImageSpaceEffectFullScreenBlur_1584a90@@UEAAXXZ
#include "ImageSpaceEffectFullScreenBlur_1584a90.h"

// Takes the two blur textures out of the effect's texture array.
void ImageSpaceEffectFullScreenBlur_1584a90::ReturnTextures()
{
    effectTextures.SetAt(2, nullptr);
    effectTextures.SetAt(3, nullptr);
}
