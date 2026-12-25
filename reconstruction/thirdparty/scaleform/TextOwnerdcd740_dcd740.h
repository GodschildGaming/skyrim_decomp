// Source exposure: mixed (the pinned image listing; the merged GASObject_d125c0.h, StringPairHolderd8fa00_d8fa00 and Ownerdccc40_dccc40).
// Code origin: written from merged 0xdccc40 (unmapped/support/Ownerdccc40_dccc40), which does the same in the other order and with another base.
// SPDX-License-Identifier: CC0-1.0
// TextOwnerdcd740, TextOwnerdcd740::ReleaseParts, firstText, secondText: GUESS(low) STANDIN; a script object that owns two strings
// SharedTextdcd740, SharedTextdcd740::Release, unk00, refCount, TaggedTextdcd740, TaggedTextdcd740::Get, kTagMask, bits: GUESS(low) STANDIN; a counted text and the word that leads to it
// GASObject, GMemoryHeap, g_globalHeap3275ae0: declared and labelled in GASObject_d125c0.h
#pragma once

#include <intrin.h>

#include "GASObject_d125c0.h"

// The memory of a text that several owners share.
struct SharedTextdcd740
{
    // Gives one reference back; the last one frees the memory.
    void Release()
    {
        // The loading threads share these texts, so the count changes in one interlocked step, which returns its old value.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            g_globalHeap3275ae0->Free(this);
        }
    }

    std::uint64_t unk00;     // 00
    volatile long refCount;  // 08  // volatile: the interlocked functions take a pointer to such a count
};

// The address of a shared text; its two low bits have another use.
struct TaggedTextdcd740
{
    static constexpr std::uintptr_t kTagMask = 3;

    SharedTextdcd740* Get() const { return reinterpret_cast<SharedTextdcd740*>(bits & ~kTagMask); }

    std::uintptr_t bits;  // 00
};

class TextOwnerdcd740 : public GASObject
{
public:
    void ReleaseParts();  // compared: 0xdcd740

    TaggedTextdcd740 firstText;   // 68
    TaggedTextdcd740 secondText;  // 70
};
static_assert(offsetof(TextOwnerdcd740, secondText) == 0x70, "secondText offset");
