// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8578c0 BSTArray<ArrayNiReference<NiRefObject>,BSScrapArrayAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0x8578c0 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@V?$ArrayNiReference@VNiRefObject@@@@VBSScrapArrayAllocator@@@@QEBA_NAEAV?$BSTArray@V?$ArrayNiReference@VNiRefObject@@@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission) and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which the function calls; the bodies stand in BSTArray_ce0a20.h; NiRefObject::IncRefCount and NiRefObject::DecRefCount as gamebryo/nimain/NiPointer.h declares them
#include "BSTArray_8578c0.h"

// The copy from a scrap array to a heap array.
template bool BSTArray<ArrayNiReference<NiRefObject>, BSScrapArrayAllocator>::CopyTo(BSTArray<ArrayNiReference<NiRefObject>, BSTArrayHeapAllocator>&) const;
