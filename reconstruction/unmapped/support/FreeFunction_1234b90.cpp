// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1234b90 Function1234b90
// Adapted bodies: none
#include "FreeFunction_1234b90.h"

// Forwards a_arg1, a_arg2, and g_global1234b90->field28 to a_self->Dispatch18.
// NOTE: dereferences a_self and g_global1234b90 without null checks.
void Function1234b90(Target1234b90* a_self, void* a_arg1, void* a_arg2)
{
    a_self->Dispatch18(a_arg1, a_arg2, g_global1234b90->field28);
}
