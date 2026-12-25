// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x62a5e0 PointerArray62a5e0<Item62a5e0>::DeleteAll
// CI hash: 0x62a5e0 ?DeleteAll@?$PointerArray62a5e0@VItem62a5e0@@@@QEAAX_N@Z
// 0x3db6b0 PointerArray62a5e0<Item3db6b0>::DeleteAll
// CI hash: 0x3db6b0 ?DeleteAll@?$PointerArray62a5e0@VItem3db6b0@@@@QEAAX_N@Z
// Adapted bodies: none.
#include "PointerArray62a5e0.h"

// The two arrays the image has this function for; the body is in the template.
template void PointerArray62a5e0<Item62a5e0>::DeleteAll(bool);
template void PointerArray62a5e0<Item3db6b0>::DeleteAll(bool);
