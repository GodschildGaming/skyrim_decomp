// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32d880 BGSTextureSet::GetTexturePath
// CI hash: 0x32d880 ?GetTexturePath@BGSTextureSet@@UEAAPEBDW4Texture@@@Z
// 0x32da00 BGSTextureSet::SetTexturePath
// CI hash: 0x32da00 ?SetTexturePath@BGSTextureSet@@UEAAXW4Texture@@PEBD@Z
// Adapted bodies: none
#include "BGSTextureSet_32d880.h"

#include "bscore/AutoMemContext.h"

// Returns the path of the texture with the given use, or null if the set has none.
const char* BGSTextureSet::GetTexturePath(Texture a_texture)
{
    const char* name = nullptr;
    switch (a_texture) {
    case kDiffuse:
        name = textures[0].textureName;
        break;
    case kNormal:
        name = textures[1].textureName;
        break;
    case kEnvironmentMask:
        name = textures[3].textureName;
        break;
    case kGlowMap:
        name = textures[4].textureName;
        break;
    case kHeight:
        name = textures[5].textureName;
        break;
    case kEnvironment:
        name = textures[2].textureName;
        break;
    case kMultilayer:
        name = textures[6].textureName;
        break;
    case kBacklightMask:
        name = textures[7].textureName;
        break;
    default:
        break;
    }
    if (name && *name == 0) {
        name = nullptr;
    }
    return name;
}

// Stores the path of the texture with the given use.
void BGSTextureSet::SetTexturePath(Texture a_texture, const char* a_path)
{
    AutoMemContext context(kTexturePathContext);
    switch (a_texture) {
    case kDiffuse:
        textures[0].SetTextureName(a_path);
        break;
    case kNormal:
        textures[1].SetTextureName(a_path);
        break;
    case kEnvironmentMask:
        textures[3].SetTextureName(a_path);
        break;
    case kGlowMap:
        textures[4].SetTextureName(a_path);
        break;
    case kHeight:
        textures[5].SetTextureName(a_path);
        break;
    case kEnvironment:
        textures[2].SetTextureName(a_path);
        break;
    case kMultilayer:
        textures[6].SetTextureName(a_path);
        break;
    case kBacklightMask:
        textures[7].SetTextureName(a_path);
        break;
    default:
        break;
    }
}
