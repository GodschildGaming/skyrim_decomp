// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15d2490 Obj15d2490::Function15d2490
// 0x15ee880 Obj15d2490::Function15ee880
// 0x15ee8b0 Obj15d2490::Function15ee8b0
// 0x15eea70 Obj15d2490::Function15eea70
// Adapted bodies: none
#include "Obj15d2490_15d2490.h"

// Hands a_value to slot 0x12 of the member at 0x70 of the interface root.
void Obj15d2490::Function15d2490(std::uint32_t a_value)
{
    g_host369acb8->page70->Slot012(a_value);
}

// Hands the text to the side bar function 0x15fc930, when there is a side bar.
void Obj15d2490::Function15ee880(const std::string& a_text)
{
    SideBar* const sideBar = g_host369acb8->sideBar38;
    if (sideBar) {
        sideBar->Function15fc930(a_text.c_str());
    }
}

// Hands the text to the side bar function 0x15fc3e0, when there is a side bar.
void Obj15d2490::Function15ee8b0(const std::string& a_text)
{
    SideBar* const sideBar = g_host369acb8->sideBar38;
    if (sideBar) {
        sideBar->Function15fc3e0(a_text.c_str());
    }
}

// Hands a_value to slot 0x12 of the member at 0x70 of the interface root.
void Obj15d2490::Function15eea70(std::uint32_t a_value)
{
    g_host369acb8->page70->Slot012(a_value);
}
