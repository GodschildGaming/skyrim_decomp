// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1610f90 Function1610f90
// Adapted bodies: none
#include "FreeFunction_1610f90.h"

// Moves the cursor to the start and empties the string.
void Function1610f90(Text1610f20* a_text)
{
    a_text->position = 0;
    a_text->value.clear();
}
