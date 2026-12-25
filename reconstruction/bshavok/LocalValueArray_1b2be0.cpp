// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the array templates follow LocalPointerArray and PointerArray of reconstruction/bshavok/LocalPointerArray_1b2b10.h, with elements held by value.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1b2be0 LocalValueArray<Item1b2be0>::~LocalValueArray
// CI hash: 0x1b2be0 ??1?$LocalValueArray@UItem1b2be0@@@@QEAA@XZ
// CI hash: 0xbd8a40 ??1?$LocalValueArray@G@@QEAA@XZ
// CI hash: 0x10615e0 ??1?$LocalValueArray@I@@QEAA@XZ
// 0xbd8a40 LocalValueArray<std::uint16_t>::~LocalValueArray
// 0x10615e0 LocalValueArray<std::uint32_t>::~LocalValueArray
// Adapted bodies: the destructors, from their twins 0x1b2b10, 0xbd8b10 and 0x1068fb0 (reconstruction/bshavok/LocalPointerArray_1b2b10.h).
#include "LocalValueArray_1b2be0.h"

// Each gives the thread's block back and then frees the storage, if the array has storage of its own.
// guess: the 2-byte and 4-byte elements are plain integers; the code shows only their sizes.
template class LocalValueArray<Item1b2be0>;
template class LocalValueArray<std::uint16_t>;
template class LocalValueArray<std::uint32_t>;
