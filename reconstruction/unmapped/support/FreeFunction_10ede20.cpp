// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the form follows the twin 0x1090fa0 (reconstruction/unmapped/support/FreeFunction_1090fa0.cpp); offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10ede20 Function10ede20
// CI hash: 0x10ede20 ?Function10ede20@@YAXPEBUOwner10ede20@@PEAUValues10ede20@@@Z
// Adapted bodies: the compared body, from its twin 0x1090fa0 (reconstruction/unmapped/support/FreeFunction_1090fa0.cpp).
#include "FreeFunction_10ede20.h"

// Reads three values of the inner object, or null for each when there is none.
void Function10ede20(const Owner10ede20* a_owner, Values10ede20* a_values)
{
    ReadFirst_1093370(a_owner, a_values);
    a_values->value08 = a_owner->inner10 ? a_owner->inner10->value30 : nullptr;
    a_values->value10 = a_owner->inner10 ? a_owner->inner10->value38 : nullptr;
}
