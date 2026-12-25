// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7bd00 Functiona7bd00
// Adapted bodies: none
#include "FreeFunction_a7bd00.h"

// Initializes StateA7bd00 with *a_src, mode byte 4, cleared flag09, and null trailing pointers.
StateA7bd00* Functiona7bd00(StateA7bd00* a_self, void* const* a_src)
{
    a_self->byte08 = 4u;
    a_self->flags08 &= ~0x100u;
    a_self->ptr10 = nullptr;
    a_self->ptr18 = nullptr;
    a_self->ptr20 = nullptr;
    a_self->ptr00 = *a_src;
    return a_self;
}
