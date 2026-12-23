// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x603bf0 Function603bf0::Function603bf0
// CI hash: 0x603bf0 ??0Function603bf0@@QEAA@HUText_603bf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_603bf0.h"

// Copy the input text and apply the signed value to the new base.
Function603bf0::Function603bf0(int value, Text_603bf0 input)
    : text(input)
{
    Apply_603bf0(this, Base_603bf0(value));
}
