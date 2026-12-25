// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x47b220 Function47b220
// Adapted bodies: none.
#include "FreeFunction_47b220.h"

// Clears val0C and sets val08 to 3 on a_arg->sub08->inner10.
void Function47b220(void* a_unused, Arg47b220* a_arg)
{
    (void)a_unused;
    Sub47b220* sub = a_arg->sub08;
    sub->inner10->val0C = 0u;
    sub->inner10->val08 = 3u;
}
