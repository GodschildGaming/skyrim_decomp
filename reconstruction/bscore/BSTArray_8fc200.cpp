// Source exposure: mixed (the pinned image listing; executable RTTI; community headers; the Fallout 4 sibling, through reconstruction/bscore/BSTArray_3aa130.h).
// Code origin: the append is the sibling BSTArray::Add body as reconstruction/bscore/BSTArray_3aa130.h holds it; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fc200 BSTArray<BSTSmartPointer<TESCameraState>,BSTSmallArrayHeapAllocator<104>>::Add
// CI hash: 0x8fc200 ??$Add@PEAVTESCameraState@@@?$BSTArray@V?$BSTSmartPointer@VTESCameraState@@@@V?$BSTSmallArrayHeapAllocator@$0GI@@@@@QEAAIPEAVTESCameraState@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "BSTArray_8fc200.h"

template std::uint32_t BSTArray<BSTSmartPointer<TESCameraState>, BSTSmallArrayHeapAllocator<13 * sizeof(void*)>>::Add<TESCameraState*>(TESCameraState*);
