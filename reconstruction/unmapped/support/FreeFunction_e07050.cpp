// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe07050 Functione07050
// Adapted bodies: none
#include "FreeFunction_e07050.h"

// Returns true when a_self->flag60 is 0 and a_self->val68 equals a_val.
// NOTE: dereferences a_self without a null check.
bool Functione07050(const OwnerE07050* a_self, std::uint32_t a_val)
{
    return a_self->flag60 == 0u && a_self->val68 == a_val;
}
