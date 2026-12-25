// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through hkbNode_b06940.h, CommonLibSSE-NG declarations and the sibling declarations of hkBool.h; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41130 hkMoppBvTreeShapeBase_b41130::hkMoppBvTreeShapeBase_b41130
// CI hash: 0xb41130 ??0hkMoppBvTreeShapeBase_b41130@@QEAA@IPEBVhkpMoppCode_b41130@@@Z
// Adapted bodies: none.
#include "hkMoppBvTreeShapeBase_b41130.h"

// Builds a shape of the given type on a packed tree: keeps a reference to the tree and copies where its bytes are.
hkMoppBvTreeShapeBase_b41130::hkMoppBvTreeShapeBase_b41130(std::uint32_t a_type, const hkpMoppCode_b41130* a_code) :
    hkpBvTreeShape_b41130(a_type, 0),
    code(a_code)
{
    a_code->addReference();
    codeInfoCopy = a_code->info;
    moppData = a_code->data._data;
    moppDataSize = a_code->data._size;
}
