// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and guard are the shared declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance: EXE_RTTI; the owner is inferred from the layout the constructor at 0x54cee0 builds; reconstruction/unmapped/support/BGSSynchronizedAnimationInstance_551850.h lacks these members
// BGSSynchronizedAnimationInstance::HasRecord, a_handle: GUESS(low)
// SyncRecord54d4c0, SyncRecordIterator54d4c0, SyncRecordArray54d4c0: GUESS(low) STANDIN
// handle, unk04, current, capacity, heap, local, size, unk00, lock, unk18, records, data, begin, end, a_current, a_rhs: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include <cstddef>
#include <cstdint>

// One participant record; only its handle is read.
struct SyncRecord54d4c0
{
    std::uint32_t handle;       // 00
    std::uint8_t  unk04[0x14];  // 04
};

// Walks the records.
class SyncRecordIterator54d4c0
{
public:
    // Stands on a record.
    SyncRecordIterator54d4c0(SyncRecord54d4c0* a_current) : current(a_current) {}
    // Written out, as the array iterator of bsshader/ShadowSceneNode.h does.
    ~SyncRecordIterator54d4c0() {}

    // The record the iterator stands on.
    SyncRecord54d4c0* operator->() const { return current; }
    // Steps to the next record.
    SyncRecordIterator54d4c0& operator++()
    {
        ++current;
        return *this;
    }
    // Reports whether the two stand on different records.
    bool operator!=(const SyncRecordIterator54d4c0& a_rhs) const { return current != a_rhs.current; }

    SyncRecord54d4c0* current;  // 00
};

// A small array with room for three records before it needs a heap block.
struct SyncRecordArray54d4c0
{
    // The records, wherever they are kept.
    SyncRecord54d4c0* data() { return capacity < 0 ? reinterpret_cast<SyncRecord54d4c0*>(local) : heap; }
    // The first record, or nothing when there is none.
    SyncRecordIterator54d4c0 begin()
    {
        if (!size) {
            return SyncRecordIterator54d4c0(nullptr);
        }
        return SyncRecordIterator54d4c0(data());
    }
    // One past the last record, or nothing when there is none.
    SyncRecordIterator54d4c0 end()
    {
        if (!size) {
            return SyncRecordIterator54d4c0(nullptr);
        }
        return SyncRecordIterator54d4c0(data() + size);
    }

    std::int32_t capacity;  // 00; negative while the records are stored inline
    union
    {
        SyncRecord54d4c0* heap;
        std::uint8_t      local[3 * sizeof(SyncRecord54d4c0)];
    };                   // 08
    std::uint32_t size;  // 50
};

// A partial view of the class that owns the function.
class BGSSynchronizedAnimationInstance
{
public:
    bool HasRecord(const std::uint32_t& a_handle);  // compared: 0x54d4c0

    std::uint8_t          unk00[0x10];  // 00
    BSReadWriteLock       lock;         // 10
    std::uint8_t          unk18[0x8];   // 18
    SyncRecordArray54d4c0 records;      // 20
};
static_assert(offsetof(BGSSynchronizedAnimationInstance, records) == 0x20, "BGSSynchronizedAnimationInstance::records offset");
