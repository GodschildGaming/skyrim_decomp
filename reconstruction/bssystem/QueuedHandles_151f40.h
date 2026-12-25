// Source exposure: mixed (the executable's run-time type information; CrashLogger layouts; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSQueuedResourceCollectionBase, BSQueuedResourceCollection, QueuedFile, BSResource::IEntryDB::PostFlushNotify, BSResource::EntryDB, BSModelDB::DBTraits, BShkbHkxDB::DBTraits, BShkbHkxDB::QueuedHandles, AnimationSystemUtils::TESModelAndAnimationHandles: EXE_RTTI; classes between the ones named here may be left out
// QueuedResourceEntry, BSTSmallArrayHeapAllocator, BSTArrayBase, PostFlushNotify::state, PostFlushNotify::next, pendingCount, needNotifyFlag, unk55, queue: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArrayHeapAllocator::capacityAndLocal, BSTSmallArrayHeapAllocator::heap, BSTSmallArrayHeapAllocator::local, BSTArrayBase::size, QueuedFile::unk08, unk88, unk90, Database, Traits, Element, Allocator, ByteSize, Mode, a_priority, a_parent: GUESS(low) STANDIN; offsets from the image
#pragma once

#include <cstddef>
#include <cstdint>

struct QueuedResourceEntry;

// Keeps a small array in place until it outgrows the given number of bytes.
template <int ByteSize>
class BSTSmallArrayHeapAllocator
{
public:
    BSTSmallArrayHeapAllocator() : capacityAndLocal(0x80000000) {}

    std::uint32_t capacityAndLocal;  // 00; the top bit says that the elements are kept in place
    union
    {
        void*         heap;
        std::uint64_t local[ByteSize / 8];
    };  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

template <class Element, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    BSTArray() {}
};
static_assert(sizeof(BSTArray<QueuedResourceEntry, BSTSmallArrayHeapAllocator<32>>) == 0x30, "queue size");

class QueuedFile
{
public:
    virtual ~QueuedFile();

    std::uint64_t unk08[6];  // 08
};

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
            virtual ~PostFlushNotify();

            std::uint32_t    state;  // 08
            PostFlushNotify* next;   // 10
        };
    };
}

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase(std::uint8_t a_priority, void* a_parent);  // callee at 0xfc8380
    ~BSQueuedResourceCollectionBase() override;

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    bool          unk55;           // 55
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

// Queues requests for entries of one resource database.
template <class Database, int Mode>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    BSQueuedResourceCollection(std::uint8_t a_priority, void* a_parent) : BSQueuedResourceCollectionBase(a_priority, a_parent) {}
    ~BSQueuedResourceCollection() override;

    BSTArray<QueuedResourceEntry, BSTSmallArrayHeapAllocator<32>> queue;  // 58
};

namespace BSModelDB
{
    struct DBTraits;
}

namespace BShkbHkxDB
{
    struct DBTraits;

    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        QueuedHandles(std::uint8_t a_priority, void* a_parent);  // compared: 0xbc5560
        ~QueuedHandles() override;

        void* unk88;  // 88
        void* unk90;  // 90
    };
    static_assert(sizeof(QueuedHandles) == 0x98, "BShkbHkxDB::QueuedHandles size");
}

namespace AnimationSystemUtils
{
    class TESModelAndAnimationHandles : public BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 2>
    {
    public:
        TESModelAndAnimationHandles(std::uint8_t a_priority, void* a_parent);  // compared: 0x151f40
        ~TESModelAndAnimationHandles() override;

        void* unk88;  // 88
        void* unk90;  // 90
    };
    static_assert(offsetof(TESModelAndAnimationHandles, unk88) == 0x88, "TESModelAndAnimationHandles::unk88 offset");
}
