// Source exposure: mixed (the pinned image listing and its RTTI; declarations from included merged headers).
// Code origin: adapted from unmapped/support/FreeFunction_13dc00 (0x13dc00, same change), which is the same copy loop at another address; the callees were checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Text_13dc00, Backout13dc00: declared and labelled in the included headers
// Function13e7f0, a_first, a_last, a_dest, a_allocator: GUESS(low)
#pragma once

#include "FreeFunction_13dc00.h"

// Copies [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
UI_Text_13dc00* Function13e7f0(const UI_Text_13dc00* a_first, const UI_Text_13dc00* a_last, UI_Text_13dc00* a_dest, void* a_allocator);  // compared: 0x13e7f0
