// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15f1ae0 UI_Button3::Function15f1ae0
// 0x1609290 UI_button2::Function1609290
// Adapted bodies: none
#include "UI_Button3_15f1ae0.h"

// Stores a new background colour and passes it on when the button has a background image; an unchanged colour does nothing.
void UI_Button3::Function15f1ae0(std::uint32_t a_color)
{
    if (backgroundColor != a_color) {
        backgroundColor = a_color;
        if (background != nullptr) {
            Function15f1470(a_color);
        }
    }
}

// Stores a new background colour and passes it on when the button has a background image; an unchanged colour does nothing.
void UI_button2::Function1609290(std::uint32_t a_color)
{
    if (backgroundColor != a_color) {
        backgroundColor = a_color;
        if (background != nullptr) {
            Function16091b0(a_color);
        }
    }
}
