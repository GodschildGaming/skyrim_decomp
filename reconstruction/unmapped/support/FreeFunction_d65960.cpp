// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd65960 Functiond65960
// Adapted bodies: none
#include "FreeFunction_d65960.h"

// NOTE: dereferences a_self and a_self->inner118 without null checks.
// Sets bit 0x400 in inner118->flags25E0.
void Functiond65960(OwnerD65960* a_self)
{
    a_self->inner118->flags25E0 |= 0x400u;
}
