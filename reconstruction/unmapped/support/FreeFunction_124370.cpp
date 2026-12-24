// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa25460 (unmapped/support/Obja25460), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124370 Function124370
// CI hash: 0x124370 ?Function124370@@YAXXZ
// Adapted bodies: the compared body, from its twin 0xa25460 (unmapped/support/Obja25460)
#include "FreeFunction_124370.h"

// Frees the head node of the tree.
void Function124370()
{
    delete g_headNode369ae40;
}
