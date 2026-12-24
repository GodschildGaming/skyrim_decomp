// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; declarations from the included merged headers).
// Code origin: written after its twin 0x9cb360 (bsscript/WaitingOnProcessEventScripts_9cb360), whose hash table template it instantiates.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript: EXE_RTTI
// SoundMgrInternal, WaitingOnSoundScripts: SYMBOLS(tesv-2013-map); both callers stand beside the functions of SkyrimScript::SoundCallbackMgr, whose only table in the map has that value
// WaitingOnSoundScripts::refCount, WaitingOnSoundScripts::unk04, WaitingOnSoundScripts::scripts, IncRef, DecRef, WaitingOnSoundScriptsMap: GUESS(low)
// BSTHashMap_9cb360, BSTSmartPointer, Function_9cad00: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/Function_9cad00.h"
#include "WaitingOnProcessEventScripts_9cb360.h"

namespace SkyrimScript
{
    namespace SoundMgrInternal
    {
        // The suspended scripts that wait for a sound to finish. guess: from the name in the map.
        class WaitingOnSoundScripts
        {
        public:
            void          IncRef() { _InterlockedIncrement(&refCount); }  // interlocked: the owners are on several threads
            std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // interlocked: the owners are on several threads

            // volatile: changed by other threads with the interlocked increment and decrement above
            volatile long refCount;  // 00
            std::uint32_t unk04;     // 04
            Function_9cad00 scripts;   // 08
        };
        static_assert(offsetof(WaitingOnSoundScripts, scripts) == 0x08, "WaitingOnSoundScripts::scripts offset");
        static_assert(sizeof(WaitingOnSoundScripts) == 0x20, "WaitingOnSoundScripts size");
    }
}

// From a 32-bit identifier to the scripts that wait for it.
using WaitingOnSoundScriptsMap = BSTHashMap_9cb360<std::uint32_t, BSTSmartPointer<SkyrimScript::SoundMgrInternal::WaitingOnSoundScripts>>;
static_assert(offsetof(WaitingOnSoundScriptsMap, entries) == 0x28, "WaitingOnSoundScriptsMap::entries offset");
