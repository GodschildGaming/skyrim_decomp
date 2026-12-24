// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTEventSink.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the class and its bases come from the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, PathingCallbackMgr, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, BSPathEvent: EXE_RTTI
// BSTEventSink::ProcessEvent, BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathEventManager, PathEventManager::SinkList, PathEventManager::SinkList::Remove, sinks, g_pathEventManager, liveInstance: GUESS(low)
// CallbackTable, CallbackTable::Clear, DestroyNothing, callbacks, unk00, unk08, unk10, unk18, a_destroy, a_entry, a_freeEntries, a_sink: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTEventSink.h"

struct BSPathEvent;

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps a pointer to the one live object of a class and clears it when that object goes away.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    // Forgets the one instance.
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;
};

// The source of path events. Only the call that drops a sink is declared.
class PathEventManager
{
public:
    // The list of sinks inside the manager.
    class SinkList
    {
    public:
        void Remove(BSTEventSink<BSPathEvent>* a_sink);  // callee at 0x9c3070, declared only
    };

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    SinkList sinks;       // 10
};
static_assert(offsetof(PathEventManager, sinks) == 0x10, "PathEventManager::sinks offset");

extern PathEventManager* g_pathEventManager;  // data at 0x32309f0

namespace SkyrimScript
{
    // The callbacks that wait for a path to finish. Which key type the table uses is unknown.
    class CallbackTable
    {
    public:
        // Runs on each entry before the table releases it. It does nothing for these entries.
        static void DestroyNothing(void* a_entry);  // callee at 0x9c2bf0, declared only

        void Clear(void (*a_destroy)(void*), bool a_freeEntries);  // callee at 0x9c2720, declared only

        // Empties the table and frees its entries.
        ~CallbackTable() { Clear(&DestroyNothing, true); }

        std::uint64_t unk00[5];  // 00
    };
    static_assert(sizeof(CallbackTable) == 0x28, "CallbackTable size");

    // Tells waiting scripts that a path has finished.
    class PathingCallbackMgr :
        public BSTSingletonSDM<PathingCallbackMgr, BSTSingletonSDMOpStaticBuffer>,
        public BSTEventSink<BSPathEvent>
    {
    public:
        ~PathingCallbackMgr() override;  // compared: 0x9c1cd0, deleting form 0x9c2ab0
        BSEventNotifyControl ProcessEvent(const BSPathEvent* incoming, BSTEventSource<BSPathEvent>* sender) override;  // 0x9c2260, declared only

        std::uint64_t unk10;      // 10
        std::uint64_t unk18;      // 18
        CallbackTable callbacks;  // 20
    };
    static_assert(offsetof(PathingCallbackMgr, callbacks) == 0x20, "PathingCallbackMgr::callbacks offset");
    static_assert(sizeof(PathingCallbackMgr) == 0x48, "PathingCallbackMgr size");
}
