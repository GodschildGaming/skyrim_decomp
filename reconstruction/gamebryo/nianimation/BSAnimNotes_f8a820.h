// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimNotes: EXE_RTTI
// BSAnimNotes::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNote, notes, count: GUESS(low)
// operator new[]: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the engine heap, as in the merged bscore/MemoryManager.h
// The merged headers of BSAnimNotes do not declare this function.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"

class BSAnimNote;

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class BSAnimNotes : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xf8a820

    BSAnimNote**  notes;  // 10
    std::uint16_t count;  // 18
};
static_assert(sizeof(BSAnimNotes) == 0x20, "BSAnimNotes size");
static_assert(offsetof(BSAnimNotes, count) == 0x18, "BSAnimNotes::count offset");
