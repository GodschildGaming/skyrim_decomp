// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraEditorID, BSExtraData: EXE_RTTI
// BSFixedString, ExtraEditorID::editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kEditorID, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function170390, ExtraDataList::Remove17fa30, a_destroy, a_editorID, a_text, a_other, BSFixedString::data, list, writerOwner, readerCount, held, a_state, a_size, a_alignment, a_alignedBlock, a_owner, a_type, a_extra: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kEditorID = 0x06
};

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* a_state);
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t g_memoryManagerState369ac98;

class BSExtraData
{
public:
    // Extra-data records live on the game heap.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "the list link follows the table pointer");

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);              // callee at 0xeb0f90
    ~BSFixedString();                                        // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_other);  // callee at 0xeb1250

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "one pointer into the string pool");

class ExtraEditorID : public BSExtraData
{
public:
    explicit ExtraEditorID(const char* a_editorID);  // callee at 0x1561f0
    ~ExtraEditorID() override;

    BSFixedString editorID;  // 10
};
static_assert(sizeof(ExtraEditorID) == 0x18, "size of one record");

class BSReadWriteLock
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

    std::uint32_t writerOwner;  // 00
    std::uint32_t readerCount;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "an owner and a count");

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_owner) : held(&a_owner)
    {
        held->LockForWrite();
    }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;  // 00
};

class ExtraDataList
{
public:
    void Function170390(const char* a_editorID);  // compared: 0x170390

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0
    void Remove17fa30(BSExtraData* a_extra, bool a_destroy);  // callee at 0x17fa30

    std::uint64_t list[0x3];        // 00
    mutable BSReadWriteLock _lock;  // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
