// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the class follows ScriptCalld5aad0_d5aad0.h of pull request 4119 (commit a9ff0c2244, same contributor, MIT); checked against the pinned image listing, from which the operator delete and the size are written.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CountedReferenced40980::~CountedReferenced40980 and ArgumentListd40980::~ArgumentListd40980 from CountedReferenced5aad0 and ArgumentListd5aad0 of ScriptCalld5aad0_d5aad0.h, pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// ScriptCalld40980, ScriptCalld40980::~ScriptCalld40980, ScriptCalld40980::operator delete, ScriptCalld40980::unk00, ScriptCalld40980::unk08, ScriptCalld40980::first, ScriptCalld40980::second, ScriptCalld40980::unk20, ScriptCalld40980::unk28, ScriptCalld40980::function, ScriptCalld40980::unk48, ScriptCalld40980::arguments, ScriptCalld40980::unk68, a_block: GUESS(low) STANDIN; probably a script function to be called later with its arguments, and the class that 0xd5aad0 destroys
// CountedReferenced40980, CountedReferenced40980::object, ArgumentListd40980, ArgumentListd40980::values, ArgumentListd40980::capacity: GUESS(low) STANDIN
// ScriptCallOwnerd40980, ScriptCallOwnerd40980::DeleteCall, a_call: GUESS(low) STANDIN; stands for the caller near 0xd42edb
// GRefCountNTSImpl: from thirdparty/scaleform/GRefCountNTSImpl.h; FunctionReferenced15850: from thirdparty/scaleform/FunctionReferenced15850_d15850.h; ValueArrayd30610, ReleaseValuesd3f180: from unmapped/support/FreeFunction_d3f180.h; GMemoryHeap, gGlobalHeap: from thirdparty/scaleform/GFxMovieRoot.h; labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_d3f180.h"
#include "FunctionReferenced15850_d15850.h"
#include "GFxMovieRoot.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// Holds one reference to an object, or none.
struct CountedReferenced40980
{
    // Gives the reference back.
    ~CountedReferenced40980()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

// The script values handed to the function.
struct ArgumentListd40980
{
    // Destroys the values and frees their block.
    ~ArgumentListd40980() { ReleaseValuesd3f180(&values); }

    ValueArrayd30610 values;    // 00
    std::size_t      capacity;  // 10
};

// Its members clean up after themselves; the last one goes first.
struct ScriptCalld40980
{
    // Gives the block back to the heap it came from.
    static void operator delete(void* a_block) { gGlobalHeap->Free(a_block); }  // the heap is at 0x3275ae0

    std::uint64_t           unk00;      // 00
    std::uint64_t           unk08;      // 08
    CountedReferenced40980  first;      // 10
    CountedReferenced40980  second;     // 18
    std::uint64_t           unk20;      // 20
    std::uint64_t           unk28;      // 28
    FunctionReferenced15850 function;   // 30
    std::uint64_t           unk48;      // 48
    ArgumentListd40980      arguments;  // 50
    std::uint64_t           unk68;      // 68
};
static_assert(offsetof(ScriptCalld40980, first) == 0x10, "first offset");
static_assert(offsetof(ScriptCalld40980, second) == 0x18, "second offset");
static_assert(offsetof(ScriptCalld40980, function) == 0x30, "function offset");
static_assert(offsetof(ScriptCalld40980, arguments) == 0x50, "arguments offset");
static_assert(sizeof(ScriptCalld40980) == 0x70, "the size the deleting destructor gives");

// Whatever keeps the calls.
struct ScriptCallOwnerd40980
{
    // Destroys a call and frees it.
    static void DeleteCall(ScriptCalld40980* a_call);
};
