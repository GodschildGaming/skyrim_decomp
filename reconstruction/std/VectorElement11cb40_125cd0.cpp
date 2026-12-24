// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x125cd0 std::allocator<VectorElement11cb40>::construct
// CI hash: 0x125cd0 ??$construct@UVectorElement11cb40@@$$V@?$allocator@UVectorElement11cb40@@@std@@QEAAXPEAUVectorElement11cb40@@@Z
// Adapted bodies: none
#include "VectorElement11cb40_125cd0.h"

// Builds one default element in place.
template void std::allocator<VectorElement11cb40>::construct<VectorElement11cb40>(VectorElement11cb40*);
