// Source exposure: mixed (merged declarations with their community, sibling and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes and NiTArray::SetAt come from the merged header of 0x15849a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the body of NiTArray::SetAt stands in the merged header
// ImageSpaceEffectFullScreenBlur_1584a90: GUESS(low); a view of the merged ImageSpaceEffectFullScreenBlur
// ReturnTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of slot 5 of ImageSpaceEffect
#pragma once

#include "ImageSpaceEffectFullScreenBlur_15849a0.h"

// The merged class of the same name ends at slot 4; this view adds the slot after it.
class ImageSpaceEffectFullScreenBlur_1584a90 : public ImageSpaceEffectFullScreenBlur
{
public:
    virtual void ReturnTextures();  // 05; compared: 0x1584a90
};
