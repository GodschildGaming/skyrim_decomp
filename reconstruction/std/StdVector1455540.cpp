// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp, same change): source copied, element type replaced.
// 0x1455540 std::vector<StdVector1455540, HookAllocator13e4f00>::_Change_array
// CI hash: 0x1455540 ?_Change_array@?$vector@UStdVector1455540@@V?$HookAllocator13e4f00@UStdVector1455540@@@@@std@@AEAAXQEAUStdVector1455540@@_K1@Z
// Adapted bodies: the compared body, from its twin 0x13e4f00 (reconstruction/std/StdVector13e4f00.cpp), which instantiates the standard library's template
#include "StdVector1455540.h"

// Destroys the vector's elements, gives its old block back and takes the new block with its size and capacity.
template void std::vector<StdVector1455540, HookAllocator13e4f00<StdVector1455540>>::_Change_array(StdVector1455540* const, const std::size_t, const std::size_t);
