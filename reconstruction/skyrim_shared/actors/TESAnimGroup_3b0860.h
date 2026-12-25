// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers; a Fallout 4 symbol name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAnimGroup, TESAnimGroup::~TESAnimGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject: EXE_RTTI
// NiRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::totalObjects, NiRefObject::unk0C, AnimGroupBlock, FreeAnimGroupBlock, TESAnimGroup::unk10, TESAnimGroup::block20, TESAnimGroup::unk28, TESAnimGroup::count48, TESAnimGroup::unk4C, TESAnimGroup::block50, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/MemoryManager.h"

// A plain heap block; deleting it hands it back to the engine heap.
struct AnimGroupBlock
{
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

// Hands a heap block back to the engine heap.
inline void FreeAnimGroupBlock(void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class NiRefObject
{
public:
    // Counts one live object less.
    virtual ~NiRefObject() { _InterlockedDecrement(&totalObjects); }

    static long totalObjects;

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class TESAnimGroup : public NiRefObject
{
public:
    ~TESAnimGroup() override;  // compared: 0x3b0860, and 0x3b2430 as the deleting destructor

    std::uint8_t unk10[0x10];  // 10
    AnimGroupBlock* block20;   // 20
    std::uint8_t unk28[0x20];  // 28
    std::uint32_t count48;     // 48
    std::uint32_t unk4C;       // 4C
    void* block50;             // 50
};
static_assert(offsetof(TESAnimGroup, block20) == 0x20, "first block offset");
static_assert(offsetof(TESAnimGroup, count48) == 0x48, "count offset");
static_assert(sizeof(TESAnimGroup) == 0x58, "the size the deleting destructor frees");
