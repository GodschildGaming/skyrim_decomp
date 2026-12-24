// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureDone, IProcedure: EXE_RTTI; named by the type descriptors of the creator and of the class's virtual table. The table also names a BGSProcedureTyped layer between the class and BGSProcedureBase, which adds nothing here and is left out
// BGSProcedureBase, BSTArrayHeapAllocator, BSTArrayBase, ProcedureArray, ProcedureArrayData, unk08, unk28, unk30: from skyrim/ai/BGSProcedureBase.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/BGSProcedureBase.h"

// Starts with an empty array, a clear value and no pointer. The merged unit of the header compares the separate copy
// of this constructor; the creator contains it inline.
inline BGSProcedureBase::BGSProcedureBase() :
    unk28(0),
    unk30(nullptr)
{
}

class BGSProcedureDone : public BGSProcedureBase
{
public:
    // Adds nothing to the base.
    BGSProcedureDone() {}
};
static_assert(sizeof(BGSProcedureDone) == 0x38, "the allocation size the creator requests");
