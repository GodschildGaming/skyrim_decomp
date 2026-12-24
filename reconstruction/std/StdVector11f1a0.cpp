// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x11ec60 (std/StdVector11ec60, same change): an explicit instantiation of the compiler's standard header template; the element type comes from the merged unit std/VectorElement11c980.
// SPDX-License-Identifier: CC0-1.0
// 0x11f1a0 std::vector<VectorElement11c980>::_Umove_if_noexcept1
// CI hash: 0x11f1a0 ?_Umove_if_noexcept1@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@AEAAXPEAUVectorElement11c980@@00U?$integral_constant@_N$0A@@2@@Z
// Adapted bodies: the instantiation, from its twin 0x11ec60 (std/StdVector11ec60); the body is the standard header's own
#include "StdVector11f1a0.h"

// Appending instantiates the compared member, which copies the old elements into a new block because moving one could throw.
template void std::vector<StdVector11f1a0::Element>::push_back(const StdVector11f1a0::Element&);
