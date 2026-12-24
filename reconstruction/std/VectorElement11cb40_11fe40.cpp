// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x11fe40 std::allocator<VectorElement11cb40>::destroy
// CI hash: 0x11fe40 ??$destroy@UVectorElement11cb40@@@?$allocator@UVectorElement11cb40@@@std@@QEAAXPEAUVectorElement11cb40@@@Z
// Adapted bodies: none
#include "VectorElement11cb40_11fe40.h"

// Destroys one element in place.
template void std::allocator<VectorElement11cb40>::destroy<VectorElement11cb40>(VectorElement11cb40*);
