// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations and sibling source through the included shared headers; the pinned image listing).
// Code origin: from the pinned image listing; the class follows the form of the merged BSNavmeshObstacleData_11f26f0.h, which also supplies the inline NiRefObject destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshObstacleUndoData: EXE_RTTI
// BSNavmeshObstacleUndoData::unk10, BSNavmeshObstacleUndoData::unk18, BSNavmeshObstacleUndoData::unk20, BSNavmeshObstacleUndoData::unk30, BSNavmeshObstacleUndoData::unk48, BSNavmeshObstacleUndoData::unk60, BSNavmeshObstacleUndoData::unk68, BSNavmeshObstacleUndoData::unk90, BSNavmeshObstacleUndoData::unkA8: GUESS(low); offsets from the image, purposes unknown
// ScatterTable11e9760, ScatterTable11e9760::~ScatterTable11e9760, ScatterTable11e9760::unk00: STANDIN GUESS(low); a hash table whose separate destructor releases its entries
// Adapted bodies: none in this file; the included BSNavmeshObstacleData_11f26f0.h names the source of NiRefObject::~NiRefObject.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/pathfinding/BSNavmeshObstacleData_11f26f0.h"

// A hash table; only its size and its destructor matter here.
class ScatterTable11e9760
{
public:
    ~ScatterTable11e9760();  // callee at 0x11e9760, not compared

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(ScatterTable11e9760) == 0x28, "the table fills the space up to the next array");

class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    // Defined in the .cpp so that the compiler emits the table and the deleting destructor.
    BSNavmeshObstacleUndoData();
    // Implicit member cleanup only.
    ~BSNavmeshObstacleUndoData() override = default;  // deleting destructor compared: 0x1250330

    std::uint8_t unk10[0x8];        // 10
    NiPointer<NiRefObject> unk18;   // 18
    std::uint8_t unk20[0x10];       // 20
    BSTArray<void*> unk30;          // 30
    BSTArray<void*> unk48;          // 48
    std::uint8_t unk60[0x8];        // 60
    ScatterTable11e9760 unk68;      // 68
    BSTArray<void*> unk90;          // 90
    BSTArray<void*> unkA8;          // A8
};
static_assert(offsetof(BSNavmeshObstacleUndoData, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, unkA8) == 0xa8, "unkA8 offset");
static_assert(sizeof(BSNavmeshObstacleUndoData) == 0xc0, "the size its deleting destructor passes to the delete");
