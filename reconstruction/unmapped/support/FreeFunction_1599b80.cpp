// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1599b80 Function1599b80
// Adapted bodies: none.
#include "FreeFunction_1599b80.h"

// Reset the owner and release both lists and their contents.
void Function1599b80(Owner1599b80* owner)
{
    owner->reset();
    owner->first.clear();
    owner->second.clear();
}
