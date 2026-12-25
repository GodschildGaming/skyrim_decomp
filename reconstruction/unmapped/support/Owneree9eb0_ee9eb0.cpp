// Source exposure: mixed (binary-analysis of the pinned image; the declarations in gamebryo/nimain/NiFormArray_317e20.h and bsshader/ShadowSceneNode_1539b10.h; CrashLogger PDB names; names and the RemoveAt body from momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 through repository unit 0x317e20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0x317e20 (the body of NiTLargeArray::RemoveAt), here with counted elements.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee9eb0 NiTLargeArray::RemoveAt
// Adapted bodies: NiTLargeArray::RemoveAt, from repository unit 0x317e20.
// CI hash: 0xee9eb0 ?RemoveAt@?$NiTLargeArray@V?$NiPointer@VNiRefCounted@@@@V?$NiTNewInterface@V?$NiPointer@VNiRefCounted@@@@@@@@QEAA?AV?$NiPointer@VNiRefCounted@@@@I@Z
#include "Owneree9eb0_ee9eb0.h"

// Takes the element out of its slot and returns it; returns an empty value when the index is past the used range.
template Elementee9eb0 NiTLargeArray<Elementee9eb0, NiTNewInterface<Elementee9eb0>>::RemoveAt(unsigned int uiIndex);
