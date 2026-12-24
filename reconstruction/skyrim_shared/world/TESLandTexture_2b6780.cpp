// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2b6780 TESLandTexture::TESLandTexture
// CI hash: 0x2b6780 ??0TESLandTexture@@QEAA@XZ
// Adapted bodies: BSSimpleList::BSSimpleList is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTList.h (MIT).
#include "TESLandTexture_2b6780.h"

// Sets a new object to its starting values.
TESLandTexture::TESLandTexture()
{
    formType = 0x14;
    Function1e60b0(true);
    TextureSet = nullptr;
    unk28 = 0x1E;
    unk29 = 0x1E;
    MaterialType = nullptr;
    SpecularExponent = 0x1E;
    ShaderTextureIndex = 0;
}
