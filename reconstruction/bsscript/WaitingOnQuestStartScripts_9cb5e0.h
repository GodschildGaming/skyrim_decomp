// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; declarations from the included merged headers).
// Code origin: written after its twin 0x9cb360 (bsscript/WaitingOnProcessEventScripts_9cb360), whose hash table template it instantiates.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript: EXE_RTTI
// QuestMgrInternal, WaitingOnQuestStartScripts: SYMBOLS(tesv-2013-map); the caller 0x9c69e0 is the TESQuestStartStopEvent handler of SkyrimScript::QuestCallbackMgr, and the map's quest manager keeps one table of that value
// WaitingOnQuestStartScripts::refCount, WaitingOnQuestStartScripts::unk04, WaitingOnQuestStartScripts::scripts, IncRef, DecRef, WaitingOnQuestStartScriptsMap: GUESS(low)
// BSTHashMap_9cb360, BSTSmartPointer, Array9cac50: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "WaitingOnProcessEventScripts_9cb360.h"

namespace SkyrimScript
{
    namespace QuestMgrInternal
    {
        // The suspended scripts that wait for a quest to start. guess: from the name in the map.
        class WaitingOnQuestStartScripts
        {
        public:
            void          IncRef() { _InterlockedIncrement(&refCount); }  // interlocked: the owners are on several threads
            std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // interlocked: the owners are on several threads

            // volatile: changed by other threads with the interlocked increment and decrement above
            volatile long refCount;  // 00
            std::uint32_t unk04;     // 04
            Array9cac50   scripts;   // 08
        };
        static_assert(offsetof(WaitingOnQuestStartScripts, scripts) == 0x08, "WaitingOnQuestStartScripts::scripts offset");
        static_assert(sizeof(WaitingOnQuestStartScripts) == 0x20, "WaitingOnQuestStartScripts size");
    }
}

// From a 32-bit identifier to the scripts that wait for it.
using WaitingOnQuestStartScriptsMap = BSTHashMap_9cb360<std::uint32_t, BSTSmartPointer<SkyrimScript::QuestMgrInternal::WaitingOnQuestStartScripts>>;
static_assert(offsetof(WaitingOnQuestStartScriptsMap, entries) == 0x28, "WaitingOnQuestStartScriptsMap::entries offset");
