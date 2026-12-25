// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASActionBufferData, GASActionBufferData::~GASActionBufferData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger calls the compared function GASActionBufferData::dtor
// GASActionBufferData::buffer, GASActionBufferData::size, GASActionBufferData::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASActionBufferData::unk24, GASActionBufferData::GASActionBufferData: GUESS(low); CommonLibSSE-NG treats unk24 as padding
// GRefCountImplCore, GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// The counted owner of one block of script actions.
class GASActionBufferData : public GRefCountImplCore
{
public:
    GASActionBufferData();
    // Gives the block back to the global heap.
    ~GASActionBufferData() override;

    void* buffer;  // 10
    std::uint64_t size;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
static_assert(offsetof(GASActionBufferData, buffer) == 0x10, "GASActionBufferData::buffer offset");
static_assert(sizeof(GASActionBufferData) == 0x28, "GASActionBufferData size");
