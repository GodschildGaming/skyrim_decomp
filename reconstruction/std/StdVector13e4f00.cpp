// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the standard library's vector supplies the compared body).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the function is the standard library's own template, instantiated here.
// 0x13e4f00 std::vector<StdVector13e4f00, HookAllocator13e4f00>::_Change_array
// CI hash: 0x13e4f00 ?_Change_array@?$vector@UStdVector13e4f00@@V?$HookAllocator13e4f00@UStdVector13e4f00@@@@@std@@AEAAXQEAUStdVector13e4f00@@_K1@Z
// Adapted bodies: none
#include "StdVector13e4f00.h"

// Destroys the vector's elements, gives its old block back and takes the new block with its size and capacity.
template void std::vector<StdVector13e4f00, HookAllocator13e4f00<StdVector13e4f00>>::_Change_array(StdVector13e4f00* const, const std::size_t, const std::size_t);
