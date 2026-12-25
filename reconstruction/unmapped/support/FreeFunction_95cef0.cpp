// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95cef0 Function95cef0
// Adapted bodies: none
#include "FreeFunction_95cef0.h"

// Forwards the global manager's offset-0xA8 subobject to Helper_116eb60 with id 9 and zero flags.
// NOTE: original dereferences gManager_21a05c8 without a null check.
void Function95cef0()
{
    Helper_116eb60(&gManager_21a05c8->memberA8, 9u, 0u);
}
