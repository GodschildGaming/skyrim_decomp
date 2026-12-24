// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; it follows the merged unit std/VectorElement11c980, whose element type it uses.
// SPDX-License-Identifier: CC0-1.0
// 0x11ec60 std::vector<VectorElement11c980>::_Umove_if_noexcept
// CI hash: 0x11ec60 ?_Umove_if_noexcept@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@AEAAXPEAUVectorElement11c980@@00@Z
// Adapted bodies: the instantiation, from std/VectorElement11c980.cpp of this project; the body is the standard header's own
#include "StdVector11ec60.h"

// Appending instantiates the compared member, which copies the old elements into a new block when the vector grows at its end.
template void std::vector<StdVector11ec60::Element>::push_back(const StdVector11ec60::Element&);
