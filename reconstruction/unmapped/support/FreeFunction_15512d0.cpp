// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x15831a0 (reconstruction/bsshader/ImageSpaceEffectGetHit_15831a0.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15512d0 Function15512d0
// CI hash: 0x15512d0 ?Function15512d0@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x15831a0 (reconstruction/bsshader/ImageSpaceEffectGetHit_15831a0.cpp).
#include "FreeFunction_15512d0.h"

// Reports whether the depth of field strength of the current image space modifiers is something other than zero or less.
bool Function15512d0()
{
    const auto* manager = static_cast<const ImageSpaceManager_15512d0*>(g_imageSpaceManager33d40a0);
    return !(manager->modData.data[ImageSpaceModData::kDOFStrength] <= 0.0f);
}
