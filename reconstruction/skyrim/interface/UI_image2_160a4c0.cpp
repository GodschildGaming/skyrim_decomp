// Source exposure: binary-analysis (the pinned image listing; run-time type information through the included header).
// Code origin: adapted from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp); the owner and the member from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x160a4c0 UI_image2_160a4c0::Function160a4c0
// CI hash: 0x160a4c0 ?Function160a4c0@UI_image2_160a4c0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp).
#include "UI_image2_160a4c0.h"

// Returns the width of the image source.
float UI_image2_160a4c0::Function160a4c0() const
{
    return source->width;
}
