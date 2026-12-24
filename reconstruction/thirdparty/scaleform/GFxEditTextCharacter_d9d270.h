// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, guessed: a counted object at 0x38 is also what Scaleform::GFx::Clipboard::ReleaseStyledText (0xd98d90) releases, so the class may be that clipboard and not the edit text character.
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, Functiond9d270, SharedPartd8dbe0, StyledText, StyledText::Functione3dc20, Slot00 through Slot09, g_globalHeap3275ae0, unk10, unk08, heap, size, align, part, other, arg1, startPos, endPos, styledText, flag, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::size_t align);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

// Placement form that takes the storage from a heap; it can come back empty.
inline void* operator new(std::size_t size, GMemoryHeap* heap) throw()
{
    return heap->Alloc(size, 0);
}

// A counted object; here it is only built, handed to the styled text and released.
class SharedPartd8dbe0 : public GRefCountNTSImpl
{
public:
    SharedPartd8dbe0(GMemoryHeap* heap, bool flag);  // callee at 0xd8dbe0

    // 10
    std::uint64_t unk10[0xF];
};
static_assert(sizeof(SharedPartd8dbe0) == 0x88, "size as requested from the heap");

class StyledText : public GRefCountNTSImpl
{
public:
    explicit StyledText(SharedPartd8dbe0* part);  // callee at 0xe3b120

    void Functione3dc20(StyledText* arg1, std::size_t startPos, std::size_t endPos) const;  // callee at 0xe3dc20

    // 10
    std::uint64_t unk10[0x7];
};
static_assert(sizeof(StyledText) == 0x48, "size as requested from the heap");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    virtual void Slot00();

    void Functiond9d270(const StyledText& other);  // compared: 0xd9d270

    // 08
    std::uint64_t unk08[0x2];
    // 18
    std::uint64_t unk18[0x4];
    // 38
    StyledText* styledText;
};
static_assert(offsetof(GFxEditTextCharacter, styledText) == 0x38, "styled text pointer sits at 0x38");
