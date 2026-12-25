// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa81a30 ValueStack_a81a30::Current
// CI hash: 0xa81a30 ?Current@ValueStack_a81a30@@QEAAPEAUValuea81a30@@XZ
// Adapted bodies: none
#include "ValueStack_a81a30.h"

// Returns the value on top of the stack.
Valuea81a30* ValueStack_a81a30::Current()
{
    return nodes.back();
}
