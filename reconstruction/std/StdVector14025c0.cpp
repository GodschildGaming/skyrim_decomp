// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp, same change): source copied, element type replaced.
// 0x14025c0 std::vector<StdVector14025c0, HookAllocator13e4f00>::_Change_array
// CI hash: 0x14025c0 ?_Change_array@?$vector@UStdVector14025c0@@V?$HookAllocator13e4f00@UStdVector14025c0@@@@@std@@AEAAXQEAUStdVector14025c0@@_K1@Z
// Adapted bodies: the compared body, from its twin 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp), which instantiates the standard library's template
#include "StdVector14025c0.h"

// Destroys the vector's elements, gives its old block back and takes the new block with its size and capacity.
template void std::vector<StdVector14025c0, HookAllocator13e4f00<StdVector14025c0>>::_Change_array(StdVector14025c0* const, const std::size_t, const std::size_t);
