// Source exposure: mixed (community headers, for the small array of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body stands in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4e6460 PathSearch_4e6460<7,1>::Step
// CI hash: 0x4e6460 ?Step@?$PathSearch_4e6460@$06$00@@QEAA_NXZ
// 0x4ea080 PathSearch_4e6460<8,3>::Step
// CI hash: 0x4ea080 ?Step@?$PathSearch_4e6460@$07$02@@QEAA_NXZ
// 0x4ec7e0 PathSearch_4e6460<6,3>::Step
// CI hash: 0x4ec7e0 ?Step@?$PathSearch_4e6460@$05$02@@QEAA_NXZ
// 0x11c9c90 PathSearch_4e6460<3,22>::Step
// CI hash: 0x11c9c90 ?Step@?$PathSearch_4e6460@$02$0BG@@@QEAA_NXZ
// 0x123e800 PathSearch_4e6460<15,12>::Step
// CI hash: 0x123e800 ?Step@?$PathSearch_4e6460@$0P@$0M@@@QEAA_NXZ
// Adapted bodies: none.
#include "PathSearch_4e6460.h"

// Five searches; they differ in the size of a node and in how many neighbors fit inline.
template bool PathSearch_4e6460<7, 1>::Step();
template bool PathSearch_4e6460<8, 3>::Step();
template bool PathSearch_4e6460<6, 3>::Step();
template bool PathSearch_4e6460<3, 22>::Step();
template bool PathSearch_4e6460<15, 12>::Step();
