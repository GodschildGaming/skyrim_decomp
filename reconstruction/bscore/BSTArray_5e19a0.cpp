// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: instantiates the merged template of bscore/BSTArray_585690.h; the element types are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e19a0 BSTArray<TextureRequest>::~BSTArray<TextureRequest>
// CI hash: 0x5e19a0 ??1?$BSTArray@UTextureRequest@@@@QEAA@XZ
// 0xbeafd0 BSTArray<AnimationSetRequestRef>::~BSTArray<AnimationSetRequestRef>
// CI hash: 0xbeafd0 ??1?$BSTArray@UAnimationSetRequestRef@@@@QEAA@XZ
// 0x14c6d50 BSTArray<ScriptRecordRef>::~BSTArray<ScriptRecordRef>
// CI hash: 0x14c6d50 ??1?$BSTArray@UScriptRecordRef@@@@QEAA@XZ
// Adapted bodies: none; the template body is included, not copied.
#include "BSTArray_5e19a0.h"

// The three arrays whose destructor the image keeps out of line; the body is in the template.
template class BSTArray<TextureRequest>;
template class BSTArray<AnimationSetRequestRef>;
template class BSTArray<ScriptRecordRef>;
