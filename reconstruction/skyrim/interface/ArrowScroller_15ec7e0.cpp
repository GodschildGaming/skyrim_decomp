// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15ec7e0 ArrowScroller::ctor
// Adapted bodies: none
#include "ArrowScroller_15ec7e0.h"

// Builds the element base from a_arg1 over the unit rectangle with an empty item list,
// clears the count at 0x88 and sets the flag at 0x8C.
ArrowScroller::ArrowScroller(std::uint32_t a_arg1) :
    UI_element(a_arg1, 0U, UIRect(0.0f, 0.0f, 1.0f, 1.0f)),
    unk88(0U),
    flag8C(true)
{
}
