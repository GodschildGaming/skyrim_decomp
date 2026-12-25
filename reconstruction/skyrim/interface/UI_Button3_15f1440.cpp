// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15f1440 UI_Button3::Function15f1440
// 0x15f1bb0 UI_Button3::Function15f1bb0
// Adapted bodies: none
#include "UI_Button3_15f1440.h"

// Centres the background image on the height a_y; its horizontal centre stays where it is.
void UI_Button3::Function15f1440(float a_y)
{
    // NOTE: original reads the background image without a null check
    background->SetCentre((background->right + background->left) * 0.5f, a_y);
}

// Returns the characters of the button's text, or an empty text when it has none.
const char* UI_Button3::Function15f1bb0() const
{
    return text68 != nullptr ? text68->label.c_str() : EmptyText1b58020::text;
}
