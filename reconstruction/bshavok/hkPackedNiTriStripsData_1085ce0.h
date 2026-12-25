// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through MemoryManager.h, community headers; through bhkCompressedMeshShapeData_10a7c20.h, community headers, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the base class NiObject comes from bhkCompressedMeshShapeData_10a7c20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackedNiTriStripsData: EXE_RTTI
// CreatePackedNiTriStripsData_1085ce0, a_size, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
#pragma once

#include "../bscore/MemoryManager.h"
#include "bhkCompressedMeshShapeData_10a7c20.h"
#include <cstddef>
#include <cstdint>

// The mesh data of a packed triangle-strip shape.
class hkPackedNiTriStripsData : public NiObject
{
public:
    hkPackedNiTriStripsData() : unk10(0), unk18(0), unk20(0), unk28(0), unk30(0), unk38(0) {}
    ~hkPackedNiTriStripsData() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(offsetof(hkPackedNiTriStripsData, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(hkPackedNiTriStripsData) == 0x40, "the size the function asks the heap for");

// Makes an empty mesh data object.
hkPackedNiTriStripsData* CreatePackedNiTriStripsData_1085ce0();  // compared: 0x1085ce0
