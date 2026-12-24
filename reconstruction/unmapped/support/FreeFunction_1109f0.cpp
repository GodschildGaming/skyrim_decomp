// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa25460 (unmapped/support/Obja25460), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1109f0 Function1109f0
// CI hash: 0x1109f0 ?Function1109f0@@YAXXZ
// Adapted bodies: the compared body, from its twin 0xa25460 (unmapped/support/Obja25460)
#include "FreeFunction_1109f0.h"

// Frees the head node of the tree.
void Function1109f0()
{
    delete g_headNode369ad10;
}
