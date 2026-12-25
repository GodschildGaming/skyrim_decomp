// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information and listing; community declarations; 2013 map names through reconstruction/bsscript/SkyrimVM_9d9fa0.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the array iterators are adapted from reconstruction/bsscript/SkyrimVM_9d9fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSTArrayConstIterator, BSTArrayConstIterator::operator!=, BSTArrayIterator, BSTArrayIterator::operator*, BSTArrayIterator::operator++, SyncedRecordList::Begin, SyncedRecordList::End, SyncedRecordList::QBuffer: SYMBOLS(tesv-2013-map)
// BSTArrayConstIterator::ptr, BGSSynchronizedAnimationInstance::Unk00, ::Unk01, ::Unk02, ::Unk03, ::Function54e8c0, ::unk08, ::lock, ::unk18, ::records, SyncedObject, SyncedObject::unk000, SyncedObject::unk12A, SyncedRecord, SyncedRecord::unk00, SyncedRecord::object, SyncedRecord::unk10, SyncedRecordList, SyncedRecordList::capacity, SyncedRecordList::unk04, SyncedRecordList::heap, SyncedRecordList::local, SyncedRecordList::size, kInlineRecords: GUESS(low) STANDIN
// a_item, a_other, count, guard, allSet: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:87 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:89 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

// A read-only position in an engine array.
template <class T>
class BSTArrayConstIterator
{
public:
    // Copies the position.
    BSTArrayConstIterator(const BSTArrayConstIterator& a_other) : ptr(a_other.ptr) {}
    // Has nothing to release.
    ~BSTArrayConstIterator() {}

    // Tells whether two positions differ.
    bool operator!=(BSTArrayConstIterator a_other) const { return ptr != a_other.ptr; }

protected:
    // Starts at the given element.
    explicit BSTArrayConstIterator(T* a_item) : ptr(a_item) {}

    T* ptr;  // 00
};

// A position in an engine array.
template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    // Starts at the given element.
    explicit BSTArrayIterator(T* a_item) : BSTArrayConstIterator<T>(a_item) {}
    // Copies the position.
    BSTArrayIterator(const BSTArrayIterator& a_other) : BSTArrayConstIterator<T>(a_other) {}
    // Has nothing to release.
    ~BSTArrayIterator() {}

    // Returns the element at this position.
    T& operator*() const { return *this->ptr; }
    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++this->ptr;
        return *this;
    }
};

// What a record refers to; only one flag byte is read here.
struct SyncedObject
{
    std::uint8_t unk000[0x12A];
    std::uint8_t unk12A;  // 12A
};

// One record of the instance.
struct SyncedRecord
{
    std::uint64_t unk00;   // 00
    SyncedObject* object;  // 08
    std::uint64_t unk10;   // 10
};

constexpr std::size_t kInlineRecords = 3;

// The record array: stored inline while the capacity is negative.
struct SyncedRecordList
{
    std::int32_t capacity;  // 00
    std::uint32_t unk04;
    union
    {
        SyncedRecord* heap;
        std::uint8_t local[kInlineRecords * sizeof(SyncedRecord)];
    };                   // 08
    std::uint32_t size;  // 50

    // Returns the element storage.
    void* QBuffer() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    // Returns the position of the first record, or a null position for an empty list.
    BSTArrayIterator<SyncedRecord> Begin()
    {
        if (size == 0) {
            return BSTArrayIterator<SyncedRecord>(nullptr);
        }
        return BSTArrayIterator<SyncedRecord>(static_cast<SyncedRecord*>(QBuffer()));
    }

    // Returns the position past the last record, or a null position for an empty list.
    BSTArrayIterator<SyncedRecord> End()
    {
        const std::uint32_t count = size;
        if (count == 0) {
            return BSTArrayIterator<SyncedRecord>(nullptr);
        }
        return BSTArrayIterator<SyncedRecord>(static_cast<SyncedRecord*>(QBuffer()) + count);
    }
};

class BGSSynchronizedAnimationInstance
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Function54e8c0();  // compared: 0x54e8c0

    std::uint8_t unk08[8];     // 08
    BSReadWriteLock lock;      // 10
    std::uint8_t unk18[8];     // 18
    SyncedRecordList records;  // 20
};
static_assert(offsetof(BGSSynchronizedAnimationInstance, records) == 0x20, "records offset");
static_assert(offsetof(SyncedRecordList, size) == 0x50, "record count offset");
