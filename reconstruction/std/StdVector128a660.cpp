// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x11ec60 (std/StdVector11ec60, same change): an explicit instantiation of the compiler's standard header template; the element type comes from the merged unit std/VectorElement12890e0.
// SPDX-License-Identifier: CC0-1.0
// 0x128a660 std::vector<VectorElement12890e0>::_Umove_if_noexcept
// CI hash: 0x128a660 ?_Umove_if_noexcept@?$vector@UVectorElement12890e0@@V?$allocator@UVectorElement12890e0@@@std@@@std@@AEAAXPEAUVectorElement12890e0@@00@Z
// Adapted bodies: the instantiation, from its twin 0x11ec60 (std/StdVector11ec60); the body is the standard header's own
#include "StdVector128a660.h"

// Appending instantiates the compared member, which copies the old elements into a new block when the vector grows at its end.
template void std::vector<StdVector128a660::Element>::push_back(const StdVector128a660::Element&);
