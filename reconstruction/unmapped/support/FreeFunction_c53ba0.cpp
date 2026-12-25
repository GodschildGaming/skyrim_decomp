// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc53ba0 SwapByteOrderc53ba0
// CI hash: 0xc53ba0 ?SwapByteOrderc53ba0@@YAXPEAUTriplec53ba0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_c53ba0.h"

// Changes the byte order of three 16-bit values in place.
void SwapByteOrderc53ba0(Triplec53ba0* a_triple)
{
    for (int i = 0; i < 3; ++i) {
        SwapBytesc53ba0(&a_triple->values[i]);
    }
}
