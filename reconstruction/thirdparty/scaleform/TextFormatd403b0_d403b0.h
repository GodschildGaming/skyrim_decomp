// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names, through GRefCountNTSImpl.h).
// Code origin: GString::DataDesc::Release is adapted from the cited CommonLibSSE-NG body and checked against the pinned image listing; the rest is written from that listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GString::DataDesc::Release from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 (MIT).
// GString, GString::~GString, GString::DataDesc, GString::DataDesc::Release, GString::DataDesc::capacity, GString::DataDesc::refCount, GString::DataDesc::data, GStringDH, GStringDH::heap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GString::GetDesc, GString::descBits, GString::kHeapTypeMask: GUESS(low)
// TextFormatd403b0, TextFormatd403b0::unk00, TextFormatd403b0::firstText, TextFormatd403b0::secondText, TextFormatd403b0::references, TextFormatd403b0::unk38, TextFormatd403b0::unk40: GUESS(low) STANDIN; it sits before a paragraph format in the elements of 0xe3b630, so it is probably the format of a run of text
// FormatReferencesd403b0, FormatReferencesd403b0::counted, FormatReferencesd403b0::shared: GUESS(low) STANDIN; that the two pointers form an object of their own is a guess, the one that gives the compared code
// Shared0xd4fb80, Shared0xd4fb80::Release: GUESS(low) STANDIN; named as in thirdparty/scaleform/ReferenceEntry_d3f330.h
// GRefCountNTSImpl, GRefCountNTSImpl::Release: from thirdparty/scaleform/GRefCountNTSImpl.h; GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; labelled there
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "GRefCountNTSImpl.h"
#include <intrin.h>

// A shared string; the two low bits of the pointer say which heap it came from.
class GString
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    struct DataDesc
    {
        // Drops one reference; the last one frees the text.
        void Release()
        {
            // Strings share their text across threads, so the count changes atomically.
            if (_InterlockedDecrement(&refCount) == 0) {
                g_globalHeap->Free(this);  // the heap is at 0x3275ae0
            }
        }

        std::uint64_t capacity;  // 00
        // volatile: the count of this text is changed atomically, by the Release above in 0xd403b0
        volatile long refCount;  // 08
        char          data[4];   // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "GString::DataDesc size");

    // Lets go of the text.
    ~GString() { GetDesc()->Release(); }

    // Returns the text without the heap bits.
    DataDesc* GetDesc() const { return reinterpret_cast<DataDesc*>(descBits & ~kHeapTypeMask); }

    std::uintptr_t descBits;  // 00
};

// A string that remembers its heap.
class GStringDH : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

class Shared0xd4fb80
{
public:
    void Release();  // callee at 0xd4fb80
};

// The two counted objects a format refers to.
struct FormatReferencesd403b0
{
    // Releases the objects that are set.
    ~FormatReferencesd403b0()
    {
        if (shared) {
            shared->Release();
        }
        if (counted) {
            counted->Release();
        }
    }

    GRefCountNTSImpl* counted;  // 00
    Shared0xd4fb80*   shared;   // 08
};

// Probably the format of a run of text: two strings and two counted objects among plain values.
struct TextFormatd403b0
{
    // Releases the two objects, then the two strings.
    ~TextFormatd403b0();  // compared: 0xd403b0

    std::uint64_t          unk00;       // 00
    GStringDH              firstText;   // 08
    GStringDH              secondText;  // 18
    FormatReferencesd403b0 references;  // 28
    std::uint64_t          unk38;       // 38
    std::uint64_t          unk40;       // 40
};
static_assert(offsetof(TextFormatd403b0, firstText) == 0x08, "firstText offset");
static_assert(offsetof(TextFormatd403b0, secondText) == 0x18, "secondText offset");
static_assert(offsetof(TextFormatd403b0, references) == 0x28, "references offset");
static_assert(sizeof(TextFormatd403b0) == 0x48, "the size the elements of 0xe3b630 leave for it");
