// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptBinding_e47b20, CountedText_e47b20, TextPointer_e47b20, Finish, AddRef, Release, refCount, text, name, value, flags, a_other: GUESS(low); a named value with a counted name
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// g_globalHeap3275ae0: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstdint>

#include "bscore/MemoryContextImpl_d7d810.h"

// A counted block on the global heap.
class CountedText_e47b20
{
public:
    void Finish();  // callee at 0xd403b0

    // Adds one user.
    void AddRef() { ++refCount; }

    // Drops one user and frees the block after the last one.
    void Release()
    {
        --refCount;
        if (refCount == 0) {
            Finish();
            g_globalHeap3275ae0->Free(this);
        }
    }

    std::uint32_t refCount;  // 00
};

// Keeps a counted block alive.
class TextPointer_e47b20
{
public:
    // Takes over the other pointer's block; the new block is counted before the old one is dropped.
    TextPointer_e47b20& operator=(const TextPointer_e47b20& a_other)
    {
        if (a_other.text) {
            a_other.text->AddRef();
        }
        if (text) {
            text->Release();
        }
        text = a_other.text;
        return *this;
    }

    CountedText_e47b20* text;  // 00
};

template <int Use>
class ScriptBinding_e47b20
{
public:
    ScriptBinding_e47b20& operator=(const ScriptBinding_e47b20& a_other);

    TextPointer_e47b20 name;   // 00
    std::uint64_t      value;  // 08
    std::uint16_t      flags;  // 10
};
static_assert(sizeof(ScriptBinding_e47b20<1>) == 0x18, "ScriptBinding_e47b20 size");
