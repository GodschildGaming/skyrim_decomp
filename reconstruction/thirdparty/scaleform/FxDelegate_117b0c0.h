// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_0_o2.cpp:7
// Adapted bodies: the release of one entry of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the string and table types follow the accepted StringHandle_d07300.h of this folder.
// FxDelegate, CallbackHash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, GMemoryHeap::Free, GRefCountImpl, GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// StringData, StringData::Release, GetKeyData, CallbackEntry, CallbackTable, IsEmpty: GUESS(low) STANDIN
// kFlagMask, kEmpty, size, refCount, next, hash, key, entryCount, sizeMask, table, entries: GUESS(low) STANDIN
// handler, callback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/GRefCountImpl.h"

// The shared text of a string, with the number of its owners.
struct StringData
{
    // Drops one owner. Strings are shared between threads; the last owner frees the data.
    void Release()
    {
        // the count is lowered atomically because other threads may hold the string
        if (_InterlockedDecrement(&refCount) == 0)
        {
            g_globalHeap->Free(this);  // data at 0x3275ae0
        }
    }

    std::uint64_t size;      // 00
    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long refCount;  // 08
};

class FxDelegate
{
public:
    // The callbacks of the delegate by name: a closed hash table in one block of the heap.
    class CallbackHash
    {
    public:
        ~CallbackHash();

    private:
        struct CallbackEntry
        {
            static constexpr std::ptrdiff_t kEmpty = -2;

            // Lets go of the object and of the name.
            ~CallbackEntry()
            {
                if (handler)
                {
                    handler->Release();  // callee at 0xcf3250
                }
                GetKeyData()->Release();
            }

            // The two low bits of a string pointer are flags.
            static constexpr std::uintptr_t kFlagMask = 3;

            bool        IsEmpty() const { return next == kEmpty; }
            StringData* GetKeyData() const { return reinterpret_cast<StringData*>(key & ~kFlagMask); }

            std::ptrdiff_t next;      // 00, the next entry of the chain
            std::size_t    hash;      // 08
            std::uintptr_t key;       // 10, a string pointer with flags
            GRefCountImpl* handler;   // 18, the object that receives the callback
            void*          callback;  // 20
        };
        static_assert(sizeof(CallbackEntry) == 0x28, "CallbackEntry size");

        struct CallbackTable
        {
            std::size_t   entryCount;  // 00
            std::size_t   sizeMask;    // 08
            CallbackEntry entries[1];  // 10, the block holds sizeMask + 1 of them
        };

        CallbackTable* table;  // 00
    };
};
