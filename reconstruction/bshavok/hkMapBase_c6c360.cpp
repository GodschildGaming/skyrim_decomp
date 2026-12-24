// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: stamped as a twin of this author's own unit for 0xc67ce0 (bshavok/hkMapBase_c67ce0); same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc6c360 hkMapBase::resizeTable
// CI hash: 0xc6c360 ?resizeTable@?$hkMapBase@UHandleKey@@HUHandleOps_c6c360@@@@IEAAXAEAVhkMemoryAllocator@@H@Z
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above, through its twin 0xc67ce0.
#include "hkMapBase_c6c360.h"

// Grows the handle map the binary tagfile writer uses; the body is in the template.
template void hkMapBase<HandleKey, std::int32_t, HandleOps_c6c360>::resizeTable(hkMemoryAllocator&, int);
