// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x15831a0 (reconstruction/bsshader/ImageSpaceEffectGetHit_15831a0.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function15512d0: GUESS(low); guess: the active check of the depth of field effect, whose functions lie around it
// ImageSpaceManager_15512d0: STANDIN GUESS(low); the manager of the included header with the modifier values. Guess: CommonLibSSE-NG has them inside the manager's data member at this offset
// ImageSpaceManager_15512d0::unk38, ImageSpaceManager_15512d0::modData, g_imageSpaceManager33d40a0: GUESS(low); the global has the name that skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4820.h gives it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/ImageSpaceManager.h"
#include "../../skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4720.h"

// The merged ImageSpaceManager.h ends after the effects.
class ImageSpaceManager_15512d0 : public ImageSpaceManager
{
public:
    std::uint8_t      unk38[0xE0];  // 38
    ImageSpaceModData modData;      // 118
};
static_assert(offsetof(ImageSpaceManager_15512d0, modData) == 0x118, "modData offset");

extern ImageSpaceManager* g_imageSpaceManager33d40a0;  // 0x33d40a0

bool Function15512d0();  // compared: 0x15512d0
