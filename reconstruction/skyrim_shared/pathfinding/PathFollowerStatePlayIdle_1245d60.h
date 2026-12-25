// Source exposure: mixed (sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowerStatePlayIdle (in the suffixed name): EXE_RTTI
// Owner1245570: GUESS(low) STANDIN; from gamebryo/nianimation/Owner1245570.h
// PathRequest, references: GUESS(low); from skyrim/ai/movement/MovementAgentPathFollowerStandard_11d2350.h
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSTSmartPointer.h
// spIdleData, eState: SYMBOLS(fo4-pdb); as in PathFollowerStatePlayIdle_1245730.h
// PathRequest_1245d60, DecRef: GUESS(low) STANDIN; only the sizes and the destructor calls are known
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "../../gamebryo/nianimation/Owner1245570.h"
#include "../../skyrim/ai/movement/MovementAgentPathFollowerStandard_11d2350.h"

// The merged PathRequest, the data that states share by count, lacks this member.
struct PathRequest_1245d60 : PathRequest
{
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&references));
    }
};
static_assert(sizeof(PathRequest_1245d60) == 0xF8, "PathRequest_1245d60 size");

// The merged PathFollowerStatePlayIdle holds the idle data as a plain pointer and lacks the destructor.
class PathFollowerStatePlayIdle_1245d60 : public Owner1245570
{
public:
    PathFollowerStatePlayIdle_1245d60();

    // Only the idle data is released, by its smart pointer.
    ~PathFollowerStatePlayIdle_1245d60() override {}

    BSTSmartPointer<PathRequest_1245d60> spIdleData;  // 08
    std::uint32_t eState;                             // 10
};
static_assert(sizeof(PathFollowerStatePlayIdle_1245d60) == 0x18, "PathFollowerStatePlayIdle_1245d60 size");
