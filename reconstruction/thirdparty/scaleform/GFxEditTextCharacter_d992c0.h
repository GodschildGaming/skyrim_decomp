// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: Resize and the construct and destroy loops are adapted from CommonLibSSE-NG array templates; the rest is original, from the pinned image listing, with names from the solved unit reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, guessed: the function uses `this` only as a growable array, so the file's class name is not evidence of the owner.
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// RunArray::ConstructArray, RunArray::DestructArray: GUESS(low); the names and loops follow GConstructorMov in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// GFxEditTextCharacter, RunArray, RunArray::Resize, RunArray::Reserve, Run, Part10, Part10::~Part10, RunStyle, unk00, unk08, unk0C, held, part10, items, count, capacity, owner, wanted, before, at, remaining, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GRefCountNTSImpl.h"

class RunStyle : public GRefCountNTSImpl
{
};

// Holder named after the unit's file only; nesting the compared type under it is a guess, and the
// function uses only the array.
class GFxEditTextCharacter
{
public:
    // The part of a run from 0x10 on: a held style and two plain words.
    struct Part10
    {
        // Clears every member.
        Part10() : held(nullptr), unk08(0), unk0C(0) {}
        // Releases the held style, if there is one.
        ~Part10()
        {
            if (held) {
                held->Release();
            }
        }

        // 00
        RunStyle* held;
        // 08
        std::uint32_t unk08;
        // 0C
        std::uint32_t unk0C;
    };

    // One run: two plain words and the part with the held style.
    struct Run
    {
        // Clears every member.
        Run() : unk00(0), unk08(0), part10() {}

        // 00
        std::uint64_t unk00;
        // 08
        std::uint64_t unk08;
        // 10
        Part10 part10;
    };
    static_assert(0x20 == sizeof(Run), "entry stride in the listing");

    // A growable array of runs.
    struct RunArray
    {
        // Sets the entry count; storage grows by a quarter and shrinks below half use.
        void Resize(std::size_t wanted);

        void Reserve(const void* owner, std::size_t wanted);

        // Constructs the runs from the first to the last.
        static void ConstructArray(Run* at, std::size_t remaining)
        {
            for (std::size_t index = 0; index < remaining; ++index, ++at) {
                ::new (at) Run();
            }
        }

        // Destroys the runs from the last to the first.
        static void DestructArray(Run* at, std::size_t remaining)
        {
            at += remaining - 1;
            for (std::size_t index = 0; index < remaining; ++index, --at) {
                at->~Run();
            }
        }

        // 00
        Run* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };
};
