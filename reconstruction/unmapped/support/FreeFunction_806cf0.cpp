// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x806cf0 Function806cf0
// Adapted bodies: none
#include "FreeFunction_806cf0.h"

// Stores a_first and a_second on a_owner and forwards to Helper_806b40 with default mode flags.
// NOTE: original dereferences a_owner without a null check.
void Function806cf0(Owner_806cf0* a_owner, void* a_first, void* a_second)
{
    a_owner->second90 = a_second;
    a_owner->first88 = a_first;
    Helper_806b40(a_owner, 1u, 1u, nullptr);
}
