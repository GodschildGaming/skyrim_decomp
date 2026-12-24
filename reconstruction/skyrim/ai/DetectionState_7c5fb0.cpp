// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the pinned image listing).
// Code origin: another instantiation of the class template in bscore/BSTArray_52e550.h, this author's own unit for 0x52e550 (same change).
// Adapted bodies: the compared body, from its twin 0x52e550 (reconstruction/bscore/BSTArray_52e550.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7c5fb0 BSTArray_52e550<NiPointer<DetectionState_7c5fb0>>::AppendTo
// CI hash: 0x7c5fb0 ?AppendTo@?$BSTArray_52e550@V?$NiPointer@VDetectionState_7c5fb0@@@@@@QEBA_NAEAV1@@Z
#include "DetectionState_7c5fb0.h"

// Adds every detection state of one array to the end of another.
template bool BSTArray_52e550<NiPointer<DetectionState_7c5fb0>>::AppendTo(BSTArray_52e550<NiPointer<DetectionState_7c5fb0>>&) const;
