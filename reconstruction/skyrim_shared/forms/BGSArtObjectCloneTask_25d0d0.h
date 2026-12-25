// Source exposure: mixed (the executable's RTTI; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObjectCloneTask, BSQueuedResourceCollection, BSQueuedResourceCollectionBase, QueuedFile, BSResource::EntryDB, BSResource::IEntryDB::PostFlushNotify, BSModelDB::DBTraits: EXE_RTTI
// BGSArtObjectCloneTask::BGSArtObjectCloneTask, BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSQueuedResourceCollectionBase::pendingCount, BSQueuedResourceCollectionBase::needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::local, BSTSmallArrayHeapAllocator::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedResourceArray, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSQueuedResourceCollection::BSQueuedResourceCollection, BSQueuedResourceCollection::queue: GUESS(low)
// BGSArtObjectCloneTask::sourceObject, BGSArtObjectCloneTask::cloned, BGSArtObjectCloneTask::unk88, a_sourceObject, a_arg1, a_arg2: GUESS(low)
// QueuedFile::unk08, BSResource::IEntryDB::PostFlushNotify::unk08, BSTSmallArrayHeapAllocator::unk04, BSTArrayBase::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSModelDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class Traits>
    class EntryDB;

    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();  // callee at 0xecd3f0

            std::uint8_t unk08[0x10];  // 08
        };
    };
}

class QueuedFile
{
public:
    virtual ~QueuedFile();  // callee at 0xfc79a0

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase(std::uint32_t a_arg1, std::uint32_t a_arg2);  // callee at 0xfc8380
    ~BSQueuedResourceCollectionBase() override;                                  // callee at 0x152060

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

// Keeps up to N bytes in place and takes more from the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    BSTSmallArrayHeapAllocator() : capacity(0), local(1) {}

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00, bit 31
    std::uint32_t unk04;          // 04
    std::uint8_t  data[N];        // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The handles of the queued resources, one of them in place.
class QueuedResourceArray : public BSTSmallArrayHeapAllocator<0x10>, public BSTArrayBase
{
public:
    ~QueuedResourceArray();  // callee at 0x25d580
};
static_assert(sizeof(QueuedResourceArray) == 0x20, "QueuedResourceArray size");

template <class Database, int N>
class BSQueuedResourceCollection;

template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1> : public BSQueuedResourceCollectionBase
{
public:
    BSQueuedResourceCollection() : BSQueuedResourceCollectionBase(1, 0) {}
    ~BSQueuedResourceCollection() override;

    QueuedResourceArray queue;  // 58
};
static_assert(sizeof(BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>) == 0x78, "BSQueuedResourceCollection size");

// The merged views of this class have opaque bases and no constructor.
class BGSArtObjectCloneTask : public BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>
{
public:
    explicit BGSArtObjectCloneTask(void* a_sourceObject);  // compared: 0x25d0d0
    ~BGSArtObjectCloneTask() override;

    void*         sourceObject;  // 78, guess: the art object to clone
    void*         cloned;        // 80, guess: the finished copy
    std::uint32_t unk88;         // 88
};
static_assert(offsetof(BGSArtObjectCloneTask, sourceObject) == 0x78, "BGSArtObjectCloneTask::sourceObject offset");
static_assert(sizeof(BGSArtObjectCloneTask) == 0x90, "BGSArtObjectCloneTask size");
