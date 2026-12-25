// Source exposure: mixed (the pinned image listing; through BSTSortedArray_4dbe50.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the array and its search come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9875c0 BSTSortedArray<HeapStorage<Key9875c0>>::FindIndex
// CI hash: 0x9875c0 ?FindIndex@?$BSTSortedArray@U?$HeapStorage@UKey9875c0@@@@@@QEBAIAEBUKey9875c0@@PEBXAEA_N@Z
// Adapted bodies: none; the compared body is the template body of reconstruction/bscore/BSTSortedArray_4dbe50.h.
#include "Key9875c0.h"

// Returns the index of a key, or the place where it would go.
template std::uint32_t BSTSortedArray<HeapStorage<Key9875c0>>::FindIndex(const Key9875c0&, const void*, bool&) const;
