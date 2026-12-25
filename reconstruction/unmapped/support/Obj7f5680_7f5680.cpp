// Source exposure: mixed (community headers; repo unit NiPointer with its sibling credits; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f5680 Obj7f5680::Obj7f5680
// CI hash: 0x7f5680 ??0Obj7f5680@@QEAA@XZ
// Adapted bodies: NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::~NiPointer and NiPointer::operator= come with the included NiPointer header (community bodies and the Sibling source lines); the methods of this unit adapt none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
#include "Obj7f5680_7f5680.h"

// Builds an empty object.
Obj7f5680::Obj7f5680()
{
    Clear();
}
