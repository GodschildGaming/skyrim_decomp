// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5850 UI_image::Function15f5850
// 0x1609d40 UI_image2::Function1609d40
// Adapted bodies: none
#include "UI_image_15f5850.h"

// Resets the texture rectangle so that the element shows the whole image.
void UI_image::Function15f5850()
{
    uvRect.Set(0.0f, 0.0f, 1.0f, 1.0f);
}

// Resets the texture rectangle so that the element shows the whole image.
void UI_image2::Function1609d40()
{
    uvRect.Set(0.0f, 0.0f, 1.0f, 1.0f);
}
