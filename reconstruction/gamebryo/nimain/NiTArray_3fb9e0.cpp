// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies).
// Code origin: adapted from the sibling sources cited below; the class around it follows the pinned image listing.
// Adapted bodies: NiTArray::SetSize, NiTNewInterface::Deallocate, the NiPointer members and the NiRefObject count functions; the header names the source of each.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3fb9e0 NiTArray<NiPointer<bhkRigidBody>, NiTNewInterface<NiPointer<bhkRigidBody>>>::SetSize
// CI hash: 0x3fb9e0 ?SetSize@?$NiTArray@V?$NiPointer@VbhkRigidBody@@@@V?$NiTNewInterface@V?$NiPointer@VbhkRigidBody@@@@@@@@QEAAXI@Z
// 0xeecbb0 NiTArray<NiPointer<NiRefObject>, NiTNewInterface<NiPointer<NiRefObject>>>::SetSize
// CI hash: 0xeecbb0 ?SetSize@?$NiTArray@V?$NiPointer@VNiRefObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiRefObject@@@@@@@@QEAAXI@Z
// 0xf13610 NiTArray<NiPointer<NiMetricsOutputModule>, NiTNewInterface<NiPointer<NiMetricsOutputModule>>>::SetSize
// CI hash: 0xf13610 ?SetSize@?$NiTArray@V?$NiPointer@VNiMetricsOutputModule@@@@V?$NiTNewInterface@V?$NiPointer@VNiMetricsOutputModule@@@@@@@@QEAAXI@Z
// 0xf53d80 NiTArray<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>::SetSize
// CI hash: 0xf53d80 ?SetSize@?$NiTArray@V?$NiPointer@VNiControllerSequence@@@@V?$NiTNewInterface@V?$NiPointer@VNiControllerSequence@@@@@@@@QEAAXI@Z
// 0xf87fc0 NiTArray<NiPointer<NiTransformController>, NiTNewInterface<NiPointer<NiTransformController>>>::SetSize
// CI hash: 0xf87fc0 ?SetSize@?$NiTArray@V?$NiPointer@VNiTransformController@@@@V?$NiTNewInterface@V?$NiPointer@VNiTransformController@@@@@@@@QEAAXI@Z
// 0xfb51c0 NiTArray<NiPointer<BSTriShape>, NiTNewInterface<NiPointer<BSTriShape>>>::SetSize
// CI hash: 0xfb51c0 ?SetSize@?$NiTArray@V?$NiPointer@VBSTriShape@@@@V?$NiTNewInterface@V?$NiPointer@VBSTriShape@@@@@@@@QEAAXI@Z
// 0xfb5360 NiTArray<NiPointer<NiGeometry>, NiTNewInterface<NiPointer<NiGeometry>>>::SetSize
// CI hash: 0xfb5360 ?SetSize@?$NiTArray@V?$NiPointer@VNiGeometry@@@@V?$NiTNewInterface@V?$NiPointer@VNiGeometry@@@@@@@@QEAAXI@Z
// 0x15368a0 NiTArray<NiPointer<NiNode>, NiTNewInterface<NiPointer<NiNode>>>::SetSize
// CI hash: 0x15368a0 ?SetSize@?$NiTArray@V?$NiPointer@VNiNode@@@@V?$NiTNewInterface@V?$NiPointer@VNiNode@@@@@@@@QEAAXI@Z
#include "NiTArray_3fb9e0.h"

// One resize per class of element that the game keeps in such an array.
template void NiTArray<NiPointer<bhkRigidBody>, NiTNewInterface<NiPointer<bhkRigidBody>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiRefObject>, NiTNewInterface<NiPointer<NiRefObject>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiMetricsOutputModule>, NiTNewInterface<NiPointer<NiMetricsOutputModule>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiTransformController>, NiTNewInterface<NiPointer<NiTransformController>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<BSTriShape>, NiTNewInterface<NiPointer<BSTriShape>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiGeometry>, NiTNewInterface<NiPointer<NiGeometry>>>::SetSize(unsigned int);
template void NiTArray<NiPointer<NiNode>, NiTNewInterface<NiPointer<NiNode>>>::SetSize(unsigned int);
