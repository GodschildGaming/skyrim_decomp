// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: hkMapBase::resizeTable adapted from the sibling decompilation; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc67ce0 hkMapBase::resizeTable
// CI hash: 0xc67ce0 ?resizeTable@?$hkMapBase@UHandleKey@@HU?$hkMapOperations@UHandleKey@@@@@@IEAAXAEAVhkMemoryAllocator@@H@Z
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above.
#include "hkMapBase_c67ce0.h"

// Grows the map from data object handles to numbers; the body is in the template.
template void hkMapBase<HandleKey, std::int32_t, hkMapOperations<HandleKey>>::resizeTable(hkMemoryAllocator&, int);
