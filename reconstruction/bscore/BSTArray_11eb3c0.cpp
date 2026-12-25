// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11eb3c0 BSTArray<ArrayReference<ArrayObject>,BSTSmallArrayHeapAllocator<256>>::SetSize
// CI hash: 0x11eb3c0 ?SetSize@?$BSTArray@V?$ArrayReference@VArrayObject@@@@V?$BSTSmallArrayHeapAllocator@$0BAA@@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_11eb3c0.h"

// The size change of a small array with 0x100 bytes of inline storage.
template bool BSTArray<ArrayReference<ArrayObject>, BSTSmallArrayHeapAllocator<256>>::SetSize(std::uint32_t);
