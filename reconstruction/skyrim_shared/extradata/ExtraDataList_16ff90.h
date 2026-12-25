// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraSavedHavokData, BSExtraData: EXE_RTTI
// LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataList::RemoveByType, ExtraDataType, ExtraDataType::kSavedHavokData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function16ff90, ExtraSavedHavokData::ReleaseData185100, ExtraSavedHavokData::savedData, g_message17eaa10, a_buffer, a_message, list, writerOwner, readerCount, held, a_state, a_size, a_alignment, a_alignedBlock, a_owner, a_type, a_extra: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kSavedHavokData = 0x3C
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

// Reports a problem with a saved game; callee at 0x614100.
void LogLoadGameError(const char* a_message);

// The message for a saved havok record that is already in the list.
extern const char g_message17eaa10[];

class ExtraSavedHavokData : public BSExtraData
{
public:
    ExtraSavedHavokData() : savedData(nullptr) {}
    ~ExtraSavedHavokData() override;

    void ReleaseData185100();  // callee at 0x185100

    void* savedData;  // 10
};
static_assert(sizeof(ExtraSavedHavokData) == 0x18, "size of one record");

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
    void Function16ff90(void*& a_buffer);  // compared: 0x16ff90

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0
    bool RemoveByType(ExtraDataType a_type);             // callee at 0x17f8b0

    std::uint64_t list[0x3];        // 00
    mutable BSReadWriteLock _lock;  // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
