// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp); the member from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5df0 UI_image_15f5df0::Function15f5df0
// CI hash: 0x15f5df0 ?Function15f5df0@UI_image_15f5df0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp).
#include "UI_image_15f5df0.h"

// Returns the width of the image source.
float UI_image_15f5df0::Function15f5df0() const
{
    return source->width;
}
