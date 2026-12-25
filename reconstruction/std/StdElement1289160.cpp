// Source exposure: mixed (the pinned image listing; the included headers name their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; explicit instantiations of the compiler's standard header templates.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12890a0 std::_Uninitialized_backout_al<StdElement12890a0*, std::allocator<StdElement12890a0>>::~_Uninitialized_backout_al
// CI hash: 0x12890a0 ??1?$_Uninitialized_backout_al@PEAUStdElement12890a0@@V?$allocator@UStdElement12890a0@@@std@@@std@@QEAA@XZ
// 0x1289160 std::vector<StdElement1289160>::~vector
// CI hash: 0x1289160 ??1?$vector@UStdElement1289160@@V?$allocator@UStdElement1289160@@@std@@@std@@QEAA@XZ
// 0x1289fb0 std::vector<StdElement1289fb0>::~vector
// CI hash: 0x1289fb0 ??1?$vector@UStdElement1289fb0@@V?$allocator@UStdElement1289fb0@@@std@@@std@@QEAA@XZ
// 0x1289790 std::vector<StdElement1289160>::_Change_array
// CI hash: 0x1289790 ?_Change_array@?$vector@UStdElement1289160@@V?$allocator@UStdElement1289160@@@std@@@std@@AEAAXQEAUStdElement1289160@@_K1@Z
// 0x12f43f0 std::vector<StdElement1289fb0>::_Change_array
// CI hash: 0x12f43f0 ?_Change_array@?$vector@UStdElement1289fb0@@V?$allocator@UStdElement1289fb0@@@std@@@std@@AEAAXQEAUStdElement1289fb0@@_K1@Z
// Adapted bodies: none.
#include "StdElement1289160.h"

// Destroys the elements made so far when filling new storage fails.
template std::_Uninitialized_backout_al<StdElement12890a0*, std::allocator<StdElement12890a0>>::~_Uninitialized_backout_al();

// Destroys every element and gives the storage back.
template std::vector<StdElement1289160>::~vector();
template std::vector<StdElement1289fb0>::~vector();

// Replaces the storage by a new array.
template void std::vector<StdElement1289160>::_Change_array(StdElement1289160*, std::size_t, std::size_t);
template void std::vector<StdElement1289fb0>::_Change_array(StdElement1289fb0*, std::size_t, std::size_t);
