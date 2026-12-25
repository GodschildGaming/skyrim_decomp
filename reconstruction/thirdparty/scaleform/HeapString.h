// Source exposure: mixed (community declarations; CrashLogger PDB names through GString.h; the pinned image listing).
// Code origin: mixed; written from the pinned image listing, with the string hash after the community source below. The copied string's layout comes from GString.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NoCaseHashFunctor, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of GString there
// HeapString, LocalHeapString: STANDIN GUESS(low); GString with the copying members that the shared GString.h leaves out
// GetDesc, kHeapTypeMask, kSizeMask, a_src, desc: GUESS(low)
// Adapted bodies: NoCaseHashFunctor::operator() from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GString.h:22 (MIT). The destructor and GetDesc do what src/RE/G/GString.cpp:84 and :272 do there, spelled from the listing.
#pragma once

#include <intrin.h>
#include <cstdint>

#include "GArrayDataBase_e5f480.h"
#include "GString.h"

// A string that owns one count of its shared text. The two low bits of the pointer say which heap holds the text.
class HeapString : public GString
{
public:
    static constexpr UPInt kHeapTypeMask = 3;
    static constexpr UPInt kSizeMask = 0x7FFFFFFFFFFFFFFF;

    // Shares text that is on the global heap and copies other text there.
    HeapString(const HeapString& a_src);  // callee at 0xcfc640, declared only

    // Drops the count and frees the text with the last one.
    ~HeapString()
    {
        DataDesc* desc = GetDesc();
        // The count is dropped atomically, because threads share the text.
        // volatile: GString.h declares the count so; the cast only changes the integer type for the intrinsic
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&desc->refCount), -1) - 1 == 0) {
            GMemory::pGlobalHeap->Free(desc);
        }
    }

    void operator=(const HeapString& a_src);  // callee at 0xcfd1f0, declared only

    // Returns the shared text without the heap bits.
    DataDesc* GetDesc() const
    {
        return reinterpret_cast<DataDesc*>(reinterpret_cast<UPInt>(pData) & ~kHeapTypeMask);
    }

    // Hashes a string without regard to upper and lower case.
    struct NoCaseHashFunctor
    {
        UPInt operator()(const HeapString& a_data) const
        {
            const DataDesc* desc = a_data.GetDesc();
            return BernsteinHashFunctionCIS(desc->data, desc->capacity & kSizeMask);
        }
    };
};

// The same string with its text on the heap that owns the string object.
class LocalHeapString : public HeapString
{
public:
    // Shares text that is on the same heap and copies other text there.
    LocalHeapString(const LocalHeapString& a_src);  // callee at 0xcfe4b0, declared only

    // Assigns like the base; the text goes to the heap that the string's own bits name.
    void operator=(const LocalHeapString& a_src) { HeapString::operator=(a_src); }
};
