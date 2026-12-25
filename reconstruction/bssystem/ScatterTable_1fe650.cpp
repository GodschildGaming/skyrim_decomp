// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body stands in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1fe650 ScatterTable_1fe650<Value1fe650>::Grow
// CI hash: 0x1fe650 ?Grow@?$ScatterTable_1fe650@UValue1fe650@@@@QEAAXXZ
// 0x55c340 ScatterTable_1fe650<Value55c340>::Grow
// CI hash: 0x55c340 ?Grow@?$ScatterTable_1fe650@UValue55c340@@@@QEAAXXZ
// 0x613d60 ScatterTable_1fe650<Value613d60>::Grow
// CI hash: 0x613d60 ?Grow@?$ScatterTable_1fe650@UValue613d60@@@@QEAAXXZ
// 0x641140 ScatterTable_1fe650<Value641140>::Grow
// CI hash: 0x641140 ?Grow@?$ScatterTable_1fe650@UValue641140@@@@QEAAXXZ
// 0x9c2d80 ScatterTable_1fe650<Value9c2d80>::Grow
// CI hash: 0x9c2d80 ?Grow@?$ScatterTable_1fe650@UValue9c2d80@@@@QEAAXXZ
// Adapted bodies: none.
#include "ScatterTable_1fe650.h"

// The growth step of five tables with 32 bit keys and 16 byte values; the body is in the template.
template void ScatterTable_1fe650<Value1fe650>::Grow();
template void ScatterTable_1fe650<Value55c340>::Grow();
template void ScatterTable_1fe650<Value613d60>::Grow();
template void ScatterTable_1fe650<Value641140>::Grow();
template void ScatterTable_1fe650<Value9c2d80>::Grow();
