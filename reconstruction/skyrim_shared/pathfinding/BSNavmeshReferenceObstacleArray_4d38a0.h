// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshReferenceObstacleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshReferenceObstacleArray::unk10, BSNavmeshReferenceObstacleArray::unk14, BSNavmeshReferenceObstacleArray::unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/Obj4d2d60.h"

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    BSNavmeshReferenceObstacleArray();  // emission helper, not compared
    ~BSNavmeshReferenceObstacleArray() override { unk10 = 0; }

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Obj4d2d60     unk18;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, unk18) == 0x18, "the array starts at 0x18");
static_assert(sizeof(BSNavmeshReferenceObstacleArray) == 0x30, "the size the deleting destructor frees");
