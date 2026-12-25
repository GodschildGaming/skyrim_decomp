// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraCannotWear, BSExtraData: EXE_RTTI
// BSExtraData::next, ExtraDataType, kCannotWear, PresenceBitfield, bits, data, presence, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Add_17e0e0, RemoveExtraDataByType_17f8b0: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList_1604f0: GUESS(low) STANDIN; a view of the merged ExtraDataList
// Function1604f0, HasType, table, kReadyState, ExtraCannotWear::ExtraCannotWear, a_set, a_type, a_extra, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

// Extra data kinds, of which only this one is needed.
enum class ExtraDataType : std::uint32_t
{
    kCannotWear = 0x3D
};

// The state word of the memory manager once it is set up.
constexpr std::uint32_t kReadyState = 2;

class BSExtraData
{
public:
    // Extra data records live on the game heap.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != kReadyState) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

// Marks an item that cannot be worn.
class ExtraCannotWear : public BSExtraData
{
public:
    ExtraCannotWear() {}
    ~ExtraCannotWear() override;
};
static_assert(sizeof(ExtraCannotWear) == 0x10, "ExtraCannotWear size");

// One bit for every kind of record a list can hold.
struct PresenceBitfield
{
    bool HasType(ExtraDataType a_type) const
    {
        const std::uint32_t type = static_cast<std::uint32_t>(a_type);
        return (bits[type / 8] & (1 << (type % 8))) != 0;
    }

    std::uint8_t bits[0x18];  // 00
};

// The extra data list of a reference. The merged declarations that have the presence bits lack the
// write lock and the functions that add and remove records.
class ExtraDataList_1604f0
{
public:
    void Function1604f0(bool a_set);  // compared: 0x1604f0

    // True when the list has a record of this kind.
    bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(_lock);
        bool present = false;
        if (presence) {
            present = presence->HasType(a_type);
        }
        return present;
    }

    BSExtraData* Add_17e0e0(BSExtraData* a_extra);            // callee at 0x17e0e0
    bool RemoveExtraDataByType_17f8b0(ExtraDataType a_type);  // callee at 0x17f8b0

    void*                   table;     // 00
    BSExtraData*            data;      // 08
    PresenceBitfield*       presence;  // 10
    mutable BSReadWriteLock _lock;     // 18
};
static_assert(offsetof(ExtraDataList_1604f0, _lock) == 0x18, "_lock offset");
