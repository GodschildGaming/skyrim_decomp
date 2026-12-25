// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1cc90 Functiond1cc90
// Adapted bodies: none.
#include "FreeFunction_d1cc90.h"

// Releases node08->data00 and then node08 through gSink_d1cc90 virtual slot 0x60 when node08 is non-null.
// NOTE: original function does not check a_owner or gSink_d1cc90 for null.
void Functiond1cc90(const Owner_d1cc90* a_owner)
{
    Node_d1cc90* const node = a_owner->node08;
    if (node != nullptr) {
        gSink_d1cc90->vtable00[0x60 / sizeof(void*)](gSink_d1cc90, node->data00);
        gSink_d1cc90->vtable00[0x60 / sizeof(void*)](gSink_d1cc90, node);
    }
}
