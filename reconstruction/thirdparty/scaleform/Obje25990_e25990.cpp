// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names, looked up and not used; the pinned image listing).
// Code origin: written from the pinned image listing; the class shape with its own operator delete follows the merged thirdparty/scaleform/GFxMovieDataDef_d7d130.h, and the release steps are those of the merged complete destructor in unmapped/support/FreeFunction_e254e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Recipe reason: the Scaleform library is built without exception unwinding, so the function has no unwind data.
// 0xe25990 Obje25990::`scalar deleting destructor'
// CI hash: 0xe25990 ??_GObje25990@@UEAAPEAXI@Z
// Adapted bodies: BlockList::~BlockList, after the list release in the merged unmapped/support/FreeFunction_e254e0.cpp
#include "Obje25990_e25990.h"

// Releases the two arrays and the blocks, then the base.
Obje25990::~Obje25990()
{
}
