// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1241270 Function1241270
// Adapted bodies: none
#include "FreeFunction_1241270.h"

// Invoke Slot53 on *a_targetPtr with (*a_argPtr, true).
// NOTE: original function does not check a_targetPtr, *a_targetPtr, or a_argPtr for null.
void Function1241270(void* a_unused, Target1241270* const* a_targetPtr, void* const* a_argPtr)
{
    (void)a_unused;
    (*a_targetPtr)->Slot53(*a_argPtr, true);
}
