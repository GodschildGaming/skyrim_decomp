// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15d35e0: GUESS(low); placeholder name
// Holder15d35e0, Holder15d35e0::unk00, Holder15d35e0::selection, g_holder369acb8: GUESS(low) STANDIN; a view of the object that the merged FreeFunction_15f1230.h calls Holder15f1230, whose bytes before 0x90 are unnamed there
// Function15ffea0, Selection15ffea0: from unmapped/support/FreeFunction_15ffea0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_15ffea0.h"

// The object behind the global, as far as this function reads it.
struct Holder15d35e0
{
    std::uint8_t      unk00[0x18];  // 00
    Selection15ffea0* selection;    // 18
};
static_assert(offsetof(Holder15d35e0, selection) == 0x18, "Holder15d35e0::selection offset");

extern Holder15d35e0* g_holder369acb8;  // 0x369acb8

// Resets the selection that the global holder points to.
void Function15d35e0();
