// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x590f40 Function590f40
// Adapted bodies: none.
#include "FreeFunction_590f40.h"

// Replace the current reference and refresh the manager before notification.
void Function590f40(Context_590f40* context, Reference_590f40 reference)
{
    if (reference.object)
        Retain_590f40(reference.object);
    if (context->current)
        Release_590f40(context->current);
    context->current = reference.object;

    Set_590f40(context->manager, reference);
    Refresh_590f40(context);
    Begin_590f40(context->manager);
    Process_590f40(context->manager);
    Finish_590f40(context->manager);
    Notify_590f40();
}
