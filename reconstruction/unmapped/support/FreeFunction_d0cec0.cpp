// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0cec0 Functiond0cec0
// Adapted bodies: none.
#include "FreeFunction_d0cec0.h"

// Apply the selected operation to both channels in order.
extern "C" void Functiond0cec0(Pair_d0cec0* pair, void* value, unsigned mode)
{
    switch (mode) {
    case 0:
        mode0_d0cec0(&pair->first, value);
        mode0_d0cec0(&pair->second, value);
        break;
    case 1:
        mode1_d0cec0(&pair->first, value);
        mode1_d0cec0(&pair->second, value);
        break;
    case 2:
        mode2_d0cec0(&pair->first, value);
        mode2_d0cec0(&pair->second, value);
        break;
    }
}
