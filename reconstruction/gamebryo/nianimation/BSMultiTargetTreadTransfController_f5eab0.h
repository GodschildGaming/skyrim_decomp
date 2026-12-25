// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiTargetTreadTransfController, NiInterpController: EXE_RTTI
// BSMultiTargetTreadTransfController::~BSMultiTargetTreadTransfController: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/MemoryManager.h
// targets, targetCount, extraTargets, extraCount: GUESS(low); the names in the merged BSMultiTargetTreadTransfController_f5e900.h
// operator delete[]: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the engine heap, as in the merged bscore/MemoryManager.h
// TreadTarget, ExtraTarget, Functioneaca30, unk08, unk00, unk52, unk62, a_memory: GUESS(low)
// The merged header has no types for the two arrays, and their destructors are part of these functions.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

void Functioneaca30(void* a_memory);  // callee at 0xeaca30, declared only

inline void operator delete[](void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// An element of the first array.
class TreadTarget
{
public:
    virtual ~TreadTarget();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(TreadTarget) == 0x50, "TreadTarget size");

struct ExtraTarget
{
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraTarget) == 0x18, "ExtraTarget size");

class NiInterpController
{
public:
    virtual ~NiInterpController();  // callee at 0xef82c0, declared only

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

class BSMultiTargetTreadTransfController : public NiInterpController
{
public:
    ~BSMultiTargetTreadTransfController() override;  // compared: 0xf5eab0, and its scalar deleting form 0xf5f6f0

    TreadTarget*  targets;       // 48
    std::uint16_t targetCount;   // 50
    std::uint8_t  unk52[0x6];    // 52
    ExtraTarget** extraTargets;  // 58
    std::uint16_t extraCount;    // 60
    std::uint8_t  unk62[0x6];    // 62
};
static_assert(sizeof(BSMultiTargetTreadTransfController) == 0x68, "BSMultiTargetTreadTransfController size");
static_assert(offsetof(BSMultiTargetTreadTransfController, targets) == 0x48, "targets offset");
static_assert(offsetof(BSMultiTargetTreadTransfController, extraTargets) == 0x58, "extraTargets offset");
static_assert(offsetof(BSMultiTargetTreadTransfController, extraCount) == 0x60, "extraCount offset");
