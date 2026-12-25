// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraMapMarker, BSExtraData: EXE_RTTI
// MapMarkerData, ExtraMapMarker::mapData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kMapMarker, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function15fb70, ExtraDataList::Remove17fa30, a_destroy, a_data, unk00, list, writerOwner, readerCount, held, a_state, a_size, a_alignment, a_alignedBlock, a_owner, a_type, a_extra: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kMapMarker = 0x2C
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

// The name and state of a map marker.
struct MapMarkerData
{
    ~MapMarkerData();  // callee at 0x1908c0

    std::uint64_t unk00[0x3];  // 00
};
static_assert(sizeof(MapMarkerData) == 0x18, "size of the freed block");

class ExtraMapMarker : public BSExtraData
{
public:
    explicit ExtraMapMarker(MapMarkerData* a_data);  // callee at 0x181130
    ~ExtraMapMarker() override;

    MapMarkerData* mapData;  // 10
};
static_assert(sizeof(ExtraMapMarker) == 0x18, "size of one record");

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
    ExtraMapMarker* Function15fb70(MapMarkerData* a_data);  // compared: 0x15fb70

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0
    void Remove17fa30(BSExtraData* a_extra, bool a_destroy);  // callee at 0x17fa30

    std::uint64_t list[0x3];        // 00
    mutable BSReadWriteLock _lock;  // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
