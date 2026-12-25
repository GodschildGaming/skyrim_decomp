// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8bfac0 Function8bfac0
// Adapted bodies: none.
#include "FreeFunction_8bfac0.h"

// Hold a reference to the member during the visit and finish after the visitor is destroyed.
void Function8bfac0(Owner8bfac0* owner, void* context)
{
    prepare8bfac0(owner, context);
    {
        Visitor8bfac0 visitor(context);
        Reference8bfac0 reference(owner->member);
        visitor.operations->visit(&visitor, &reference);
    }
    finish8bfac0(owner->tail, context);
}
