// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f2a60 TESTexture::InitializeDataComponent
// Adapted bodies: none
// defaultName: GUESS(low)
#include "TESTexture_1f2a60.h"

// Sets the texture name to a default text that is made once and then shared.
void TESTexture::InitializeDataComponent()
{
    const AutoMemContext context(kTextureContext1f2a60);
    static BSFixedString defaultName = MakeText1f3330();
    textureName = defaultName;
}
