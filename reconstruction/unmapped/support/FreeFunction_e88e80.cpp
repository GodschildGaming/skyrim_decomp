// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe88e80 Functione88e80
// Adapted bodies: none.
#include "FreeFunction_e88e80.h"

// Dispatch the selected mode to its basic or special handler.
void Functione88e80(Modes_e88e80* modes, void* input, void* output, float scale, void* context, bool alternate)
{
    switch (alternate ? modes->secondary : modes->primary) {
    case 0:
    case 1:
        DispatchBasic_e88e80(modes, input, output, scale, context, alternate);
        break;
    case 2:
        DispatchSpecial_e88e80(modes, input, output, scale, context, alternate);
        break;
    }
}
