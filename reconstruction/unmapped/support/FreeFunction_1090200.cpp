// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1090200 Function1090200
// Adapted bodies: none.
#include "FreeFunction_1090200.h"

// Dispatch a non-ignored value according to the attached node's kind.
void Function1090200(float value, Owner1090200* owner)
{
    if (!owner || !owner->node || value == ignored1090200)
        return;

    switch (owner->node->table->kind(owner->node)) {
    case 0:
        applyZero1090200(value, owner->node);
        break;
    case 1:
        applyOne1090200(value, owner->node);
        break;
    case 2:
        applyTwo1090200(value, owner->node);
        break;
    case 7:
        applySeven1090200(value, owner->node);
        break;
    }
}
