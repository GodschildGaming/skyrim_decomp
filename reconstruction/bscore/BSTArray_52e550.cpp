// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the pinned image listing).
// Code origin: written from the pinned image listing; the test for room follows BSTArray125c000::Reserve of this author's own unit for 0x125c000 (unmapped/support/FreeFunction_125c000, in the open pull request 3683, not merged yet).
// Adapted bodies: BSTArray_52e550::Reserve, FirstItem and LastItem, after reconstruction/unmapped/support/FreeFunction_125c000.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x52e550 BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>::AppendTo
// CI hash: 0x52e550 ?AppendTo@?$BSTArray_52e550@V?$NiPointer@VBSMultiBoundAABB_52e550@@@@@@QEBA_NAEAV1@@Z
#include "BSTArray_52e550.h"

// Adds every bounding box of one array to the end of another.
template bool BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>::AppendTo(BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>&) const;
