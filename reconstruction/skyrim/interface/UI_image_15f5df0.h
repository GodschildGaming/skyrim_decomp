// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp); the member from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image_15f5df0, UI_image_15f5df0::Function15f5df0: GUESS(low); the owner is a guess from the source pointer at 0xB0 and from the neighbouring destructor 0x15f5e10, which installs the table of UI_image
#pragma once

#include "UI_image_15f5aa0.h"

// The merged UI_image of 0x15f5aa0 with one more function.
class UI_image_15f5df0 : public UI_image
{
public:
    float Function15f5df0() const;  // compared: 0x15f5df0
};
