// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1621f20 Function1621f20
// Adapted bodies: none.
#include "FreeFunction_1621f20.h"

// Step toward zero and restart the transition only when the index changes.
void Function1621f20(Steps1621f20* steps)
{
    int next = steps->index - 1;
    if (next < 0)
        next = 0;
    if (next != steps->index) {
        steps->index = next;
        transition1621f20(&steps->value, next * steps->scale, 0.35f);
    }
}
