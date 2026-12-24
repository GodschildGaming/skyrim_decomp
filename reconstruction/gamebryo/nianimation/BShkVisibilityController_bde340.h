// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkVisibilityController, BShkFloatController, BShkNonTransformController: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table, partial views that declare only the destructor slot
// variableIndex, target: GUESS(low); named as in the merged units of the two base classes
// unk0C, a_size: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "gamebryo/nimain/NiPointer.h"

// Drives something other than a bone from a behaviour graph.
class BShkNonTransformController
{
public:
    // Starts at the first variable and without a target.
    BShkNonTransformController() : variableIndex(0) {}
    virtual ~BShkNonTransformController();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t          variableIndex;  // 08
    std::uint32_t          unk0C;          // 0C
    NiPointer<NiRefObject> target;         // 10
};
static_assert(offsetof(BShkNonTransformController, variableIndex) == 0x08, "BShkNonTransformController::variableIndex offset");
static_assert(offsetof(BShkNonTransformController, unk0C) == 0x0C, "BShkNonTransformController::unk0C offset");
static_assert(offsetof(BShkNonTransformController, target) == 0x10, "BShkNonTransformController::target offset");
static_assert(sizeof(BShkNonTransformController) == 0x18, "BShkNonTransformController size");

// A controller that reads one float variable.
class BShkFloatController : public BShkNonTransformController
{
};

// Presumably shows or hides its target.
class BShkVisibilityController : public BShkFloatController
{
};
static_assert(sizeof(BShkVisibilityController) == 0x18, "the allocation size the creator requests");
