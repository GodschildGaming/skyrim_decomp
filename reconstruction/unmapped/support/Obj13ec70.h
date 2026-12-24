// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: adapted from the merged twin 0x13afe0 (reconstruction/unmapped/support/Obj13afe0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x13afe0 (reconstruction/unmapped/support/Obj13afe0.cpp)
// Obj13ec70, Function13ec70, a_place, a_text: GUESS(low) STANDIN; the owner is not identified, the function does not use it
// UI_Text: EXE_RTTI; declared in the included header; its constructor is the callee at 0x15f4b00
#pragma once

#include <new>

#include "skyrim/interface/UI_Text_15f4b00.h"

// guess: an allocator, whose construct step this would be.
class Obj13ec70
{
public:
    void Function13ec70(void* a_place, const char* a_text);  // compared: 0x13ec70
};
