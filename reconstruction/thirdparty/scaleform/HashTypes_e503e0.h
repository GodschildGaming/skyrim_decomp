// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e503e0, Table, Object, AddRef, Release, unk00: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "GPtr.h"

// A map from a word to a counted object; the key is its own hash.
struct HashTypes_e503e0
{
    // An object whose first word is its count.
    struct Object
    {
        void AddRef() { ++unk00; }
        void Release();  // callee at 0xd4fb80, declared only

        std::int32_t unk00;  // 00
    };

    using Table = GHashUncached<UPInt, GPtr<Object>, IdentityHash<UPInt>, HeapHashAllocator<0x144>>;
};
