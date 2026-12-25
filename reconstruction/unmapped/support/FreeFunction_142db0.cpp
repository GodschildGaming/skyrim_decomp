// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142db0 Function142db0
// Adapted bodies: none.
#include "FreeFunction_142db0.h"

// Shrinks or initializes storage for a_vec when its size differs from its capacity.
void Function142db0(Vec142db0* a_vec)
{
    if (a_vec->cap10 == a_vec->end08) {
        return;
    }
    if (a_vec->begin00 == a_vec->end08) {
        Helper140AF0(a_vec);
        return;
    }
    Helper142E90(a_vec, a_vec->end08 - a_vec->begin00);
}
