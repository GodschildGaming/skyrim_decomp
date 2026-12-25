// Source exposure: mixed (CrashLogger PDB names; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the merged header of 0x266a20
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; AutoMemContext stands in its merged header with its origin
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266a80 BGSStaticCollection_266a80::~BGSStaticCollection_266a80
// CI hash: 0x266a80 ??1BGSStaticCollection_266a80@@UEAA@XZ
#include "BGSStaticCollection_266a80.h"

// Clears the form's data in the forms' memory context; the two base parts follow.
BGSStaticCollection_266a80::~BGSStaticCollection_266a80()
{
    AutoMemContext context(0x65);
    ClearData();
}
