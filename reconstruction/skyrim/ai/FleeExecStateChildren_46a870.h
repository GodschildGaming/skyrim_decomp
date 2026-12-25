// Source exposure: mixed (CrashLogger PDB names; community headers through bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the recycling follows the matched 0x484b80 (reconstruction/unmapped/support/BGSProcedureShoutExecState_484b80.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FleeExecStateChildren::RecycleChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// FleeExecStateChildren, FleeExecStateChildren::unk00, FleeExecStateChildren::location, FleeExecStateChildren::procedure, FleeExecStateChildren::unk18, FleeExecStateChildren::entries, FleeExecStateChildren::targetRef, FleeExecStateChildren::sourceRef, held, id, handler: GUESS(low); the offsets are those of the merged BGSProcedureFleeExecState_469ee0.h
// g_invalidHandle219e55c: STANDIN GUESS(low); the empty reference handle, named as in reconstruction/bsscript/GameFunctions_356ff0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../unmapped/support/BGSProcedureShoutExecState_484b80.h"

extern const std::uint32_t g_invalidHandle219e55c;

// A view of BGSProcedureFleeExecState: the merged declaration of that class has neither this member nor an array it can clear.
class FleeExecStateChildren
{
public:
    void RecycleChildren();  // compared: 0x46a870

    std::uint64_t unk00;               // 00
    ShoutLocation_484b80* location;    // 08
    ShoutProcedure_484b80* procedure;  // 10
    std::uint8_t unk18[0x30];          // 18
    BSTArray<std::uint32_t> entries;   // 48
    std::uint32_t targetRef;           // 60
    std::uint32_t sourceRef;           // 64
};
static_assert(offsetof(FleeExecStateChildren, location) == 0x8, "location offset");
static_assert(offsetof(FleeExecStateChildren, entries) == 0x48, "entry array offset");
static_assert(offsetof(FleeExecStateChildren, targetRef) == 0x60, "target handle offset");
