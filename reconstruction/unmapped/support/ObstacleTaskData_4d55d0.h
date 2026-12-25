// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the size and the member offsets agree with the merged header for 0x4d6860
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged header for 0x4d6860 clears the arrays in the destructor's body; here they are members with destructors of their own, which gives the exception data of 0x4d55d0.
// ObstacleTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// ObstacleTaskBase4d55d0, ObstacleTaskBase4d55d0::unk08, ObstacleList4d55d0, ObstacleList4d55d0::Clear_4d6960, ObstacleTable4d55d0, ObstacleTable4d55d0::~ObstacleTable4d55d0, ObstacleTable4d55d0::unk00, ObstacleTaskData::unk30, ObstacleTaskData::unk38, ObstacleTaskData::unk40, ObstacleTaskData::unk58, a_free: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

class ObstacleTaskBase4d55d0
{
public:
    virtual ~ObstacleTaskBase4d55d0();  // callee at 0xec3e00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(ObstacleTaskBase4d55d0) == 0x30, "the first reference follows the base");

// An array that empties itself through an out-of-line helper.
class ObstacleList4d55d0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~ObstacleList4d55d0() { Clear_4d6960(true); }

    void Clear_4d6960(bool a_free);  // callee at 0x4d6960
};
static_assert(sizeof(ObstacleList4d55d0) == 0x18, "ObstacleList4d55d0 size");

// Destroyed out of line; what it holds is not established.
class ObstacleTable4d55d0
{
public:
    ~ObstacleTable4d55d0();  // callee at 0x4d67d0

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(ObstacleTable4d55d0) == 0x38, "ObstacleTable4d55d0 size");

class ObstacleTaskData : public ObstacleTaskBase4d55d0
{
public:
    ~ObstacleTaskData() override;  // compared: 0x4d55d0

    BSTSmartPointer<CountedObject> unk30;  // 30
    BSTSmartPointer<CountedObject> unk38;  // 38
    ObstacleList4d55d0             unk40;  // 40
    ObstacleTable4d55d0            unk58;  // 58
};
static_assert(offsetof(ObstacleTaskData, unk40) == 0x40, "the array starts at 0x40");
static_assert(offsetof(ObstacleTaskData, unk58) == 0x58, "the last member starts at 0x58");
static_assert(sizeof(ObstacleTaskData) == 0x90, "the size the deleting destructor frees");
