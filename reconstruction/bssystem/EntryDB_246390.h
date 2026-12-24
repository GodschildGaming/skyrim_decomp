// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; PopFront follows the matched 0x1175db0 (reconstruction/unmapped/support/FreeFunction_1175db0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Entry, EntryDB, EntryDBBase, IEntryDB, EntryDBTraits, CArgs, DBTraits: EXE_RTTI; class names from the image's run-time type information; the singleton base of EntryDB is left out
// LipSynchAnimDB, LipSynchAnim, BSFaceGenDB, FG, CoordData, TRI, TriData, BGSBtoDB, BGSDistantObjectBlock, BGSBttDB, BGSDistantTreeBlock: EXE_RTTI
// BGSBtrDB, BGSTerrainChunk, BGSTerrainVisibilityDataDB, BGSTerrainVisibilityData, BShkbHkxDB, DBData, BSModelDB, BSTextureDB, ScaleformFile, FileData: EXE_RTTI
// NiPointer, NiNode, NiTexture, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: EXE_RTTI
// StreamBase, DoOpen, DoClose, DoGetKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EntryQueue, PopFront, SortByStreamKey, StreamKey, CompareStreams, EntryOf, EntryType, Resource, EntryQueueRing, NextQueue, ReleaseEntry, ReleaseFromOneQueue, ReleaseEntries, queue: GUESS(low) STANDIN
// uiLock, pHead, ppTail, pNext, pStream, queues, uiTurn, loadQueues, releaseQueues, kReleaseQueues, unk00, unk08, unk28, unk40: GUESS(low) STANDIN
// a_all, a_arg, a_entry, a_index, a_list, a_other, a_queue, bPopped, pEntry, pFirst, pLeft, pRight, pSorted, pTaken, ppLast, uiAhead, uiFollowing, uiKey, uiLeft, uiMerges, uiOtherKey, uiQueue, uiRight, uiRun, E, T, Args, Count, Traits, DB: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

template <class T>
class NiPointer;

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class RefCount>
class BSTSmartPointer;

namespace BSResource
{
    // The file a resource is read from. A partial view: only the slots up to DoGetKey are declared.
    class StreamBase
    {
    public:
        virtual ~StreamBase();                   // 00
        virtual std::uint32_t DoOpen() = 0;      // 01
        virtual void DoClose() = 0;              // 02
        virtual std::uint64_t DoGetKey() const;  // 03
    };

    // One resource of a database, from its request until it is loaded and released. A partial view: the fields are guesses.
    template <class T, class Args>
    class Entry
    {
    public:
        // Where the entry's file lies in its archive; zero without a file.
        std::uint64_t StreamKey() const { return pStream ? pStream->DoGetKey() : 0; }

        // Orders two entries by the place of their files: negative when this one comes first, zero when they are level.
        int CompareStreams(const Entry& a_other) const
        {
            std::uint64_t uiKey = StreamKey();
            std::uint64_t uiOtherKey = a_other.StreamKey();
            return uiKey > uiOtherKey ? 1 : (uiKey < uiOtherKey ? -1 : 0);
        }

        std::uint8_t unk00[0x18];  // 00
        Entry*       pNext;        // 18
        StreamBase*  pStream;      // 20
        void*        unk28;        // 28
    };

    // A list of entries behind a spin lock.
    template <class E>
    struct EntryQueue
    {
        // Takes the first entry; false when the queue is empty.
        bool PopFront(E*& a_entry)
        {
            while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // the lock guards the head and the tail
                Sleep(0);
            }
            _mm_mfence();  // queue accesses stay inside the lock
            bool bPopped;
            E*   pFirst = pHead;
            if (pFirst) {
                a_entry = pFirst;
                pHead = pFirst->pNext;
                pFirst->pNext = nullptr;
                bPopped = true;
                if (!pHead) {
                    ppTail = &pHead;
                }
            } else {
                bPopped = false;
            }
            uiLock = 0;
            _mm_mfence();  // other threads see the release
            return bPopped;
        }

        void SortByStreamKey(E*& a_list, void* a_arg);

        // volatile: threads take the lock with a compare-exchange
        volatile long uiLock;  // 00
        E*            pHead;   // 08
        E**           ppTail;  // 10
    };

    // Merge sort of a linked list, so that the entries are loaded in the order of their files.
    template <class E>
    void EntryQueue<E>::SortByStreamKey(E*& a_list, void*)
    {
        E* pLeft = a_list;
        if (!pLeft) {
            return;
        }

        std::uint32_t uiRun = 1;
        for (;;) {
            // One pass: merge each pair of sorted runs of uiRun entries.
            E*            pSorted = nullptr;
            E**           ppLast = &pSorted;
            std::uint32_t uiMerges = 0;
            while (pLeft) {
                std::uint32_t uiLeft = 0;
                E*            pRight = pLeft;
                ++uiMerges;
                std::uint32_t uiRight = uiRun;
                std::uint32_t uiAhead = uiRun;
                do {
                    pRight = pRight->pNext;
                    ++uiLeft;
                } while (--uiAhead != 0 && pRight);

                while (uiLeft != 0 || (uiRight != 0 && pRight)) {
                    E* pTaken;
                    // guess: the count is unsigned, so <= 0 means zero here; == 0 and other spellings of the test give another code shape.
                    if (uiLeft <= 0) {
                        pTaken = pRight;
                        pRight = pRight->pNext;
                        --uiRight;
                    } else if (uiRight == 0 || !pRight) {
                        pTaken = pLeft;
                        pLeft = pLeft->pNext;
                        --uiLeft;
                    } else if (pLeft->CompareStreams(*pRight) < 0) {
                        pTaken = pLeft;
                        pLeft = pLeft->pNext;
                        --uiLeft;
                    } else {
                        pTaken = pRight;
                        pRight = pRight->pNext;
                        --uiRight;
                    }
                    *ppLast = pTaken;
                    ppLast = &pTaken->pNext;
                }
                pLeft = pRight;
            }
            *ppLast = nullptr;
            uiRun *= 2;
            if (uiMerges == 1) {
                a_list = pSorted;
                return;
            }
            pLeft = pSorted;
        }
    }

    // Queues used in turn, so that threads seldom wait for the same lock.
    template <class E, std::uint32_t Count>
    struct EntryQueueRing
    {
        // Gives the next queue in turn and its index.
        EntryQueue<E>& NextQueue(std::uint32_t& a_index)
        {
            std::uint32_t uiQueue;
            std::uint32_t uiFollowing;
            do {
                uiQueue = uiTurn;
                uiFollowing = (uiQueue + 1) & (Count - 1);
                // volatile: operand of _InterlockedCompareExchange, the turn is shared between threads.
            } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(  // several threads pick queues at once
                         reinterpret_cast<volatile long*>(&uiTurn),
                         static_cast<long>(uiFollowing),
                         static_cast<long>(uiQueue))) != uiQueue);
            a_index = uiQueue;
            return queues[uiQueue];
        }

        EntryQueue<E> queues[Count];  // 00
        std::uint32_t uiTurn;
    };

    template <class Traits>
    class EntryDB;

    // The parts of a database that depend on its resource.
    template <class Traits, class DB>
    struct EntryDBTraits
    {
        // What a load needs besides the file.
        struct CArgs;
        using EntryType = Entry<typename Traits::Resource, CArgs>;
        using DBTraits = Traits;

        std::uint8_t unk00[0x40];  // 00
    };

    // The entry type of a database.
    template <class Traits>
    using EntryOf = typename EntryDBTraits<Traits, EntryDB<Traits>>::EntryType;

    // The queues of a database. A partial view: only the queues are known here.
    template <class Traits>
    struct EntryDBBase : Traits
    {
        using EntryType = typename Traits::EntryType;

        void ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue);

        // Empties the next release queue in turn.
        void ReleaseFromOneQueue()
        {
            std::uint32_t          uiQueue;
            EntryQueue<EntryType>& queue = releaseQueues.NextQueue(uiQueue);
            EntryType*             pEntry = nullptr;
            while (queue.PopFront(pEntry)) {
                ReleaseEntry(pEntry, uiQueue);
            }
        }

        std::uint8_t                                                unk40[0x20];    // 040
        EntryQueueRing<EntryType, 8>                                loadQueues;     // 060
        EntryQueueRing<EntryType, Traits::DBTraits::kReleaseQueues> releaseQueues;  // 128
    };

    // The interface of all databases. A partial view: only the destructor slot is declared.
    class IEntryDB
    {
    public:
        virtual ~IEntryDB();

        std::uint8_t unk08[0xc8];  // 08
    };

    // A database of one kind of resource.
    template <class Traits>
    class EntryDB :
        public IEntryDB,
        public EntryDBBase<EntryDBTraits<Traits, EntryDB<Traits>>>
    {
    public:
        void ReleaseEntries(bool a_all);
    };
}

// The databases and the resource each one keeps. A database without kReleaseQueues has no compared function that needs it.
class LipSynchAnim;
namespace LipSynchAnimDB
{
    struct DBTraits
    {
        using Resource = LipSynchAnim*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

namespace BSFaceGenDB
{
    namespace FG
    {
        class CoordData;
        struct DBTraits
        {
            using Resource = BSTSmartPointer<CoordData, BSTSmartPointerIntrusiveRefCount>;
        };
    }

    namespace TRI
    {
        class TriData;
        struct DBTraits
        {
            using Resource = BSTSmartPointer<TriData, BSTSmartPointerIntrusiveRefCount>;
            static constexpr std::uint32_t kReleaseQueues = 2;
        };
    }
}

class BGSDistantObjectBlock;
namespace BGSBtoDB
{
    struct DBTraits
    {
        using Resource = BGSDistantObjectBlock*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

class BGSDistantTreeBlock;
namespace BGSBttDB
{
    struct DBTraits
    {
        using Resource = BGSDistantTreeBlock*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

class BGSTerrainChunk;
namespace BGSBtrDB
{
    struct DBTraits
    {
        using Resource = BGSTerrainChunk*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

class BGSTerrainVisibilityData;
namespace BGSTerrainVisibilityDataDB
{
    struct DBTraits
    {
        using Resource = BGSTerrainVisibilityData*;
    };
}

namespace BShkbHkxDB
{
    class DBData;
    struct DBTraits
    {
        using Resource = DBData*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

class NiNode;
namespace BSModelDB
{
    struct DBTraits
    {
        using Resource = NiPointer<NiNode>;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}

class NiTexture;
namespace BSTextureDB
{
    struct DBTraits
    {
        using Resource = NiPointer<NiTexture>;
    };
}

namespace ScaleformFile
{
    struct FileData;
    struct DBTraits
    {
        using Resource = FileData*;
        static constexpr std::uint32_t kReleaseQueues = 2;
    };
}
