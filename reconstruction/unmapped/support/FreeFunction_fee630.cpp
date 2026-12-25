// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xfee630 Functionfee630
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_fee630.h"

// Decrements depth301D0 and loads the new top element of items301A8 into current30198.
void Functionfee630(Stackfee630* a_stack)
{
	--a_stack->depth301D0;
	a_stack->current30198 = a_stack->items301A8[a_stack->depth301D0];
}
