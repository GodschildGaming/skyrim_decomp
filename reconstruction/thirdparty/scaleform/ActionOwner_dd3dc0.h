// Source exposure: mixed (the pinned image listing; the merged CommonLibSSE-NG declarations of GRefCountNTSImpl.h; CrashLogger PDB names through it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionOwner, ActionOwner::QueueCall, Function, unk00, movieHolder, holder, action: GUESS(low) STANDIN; the object that asks for the two calls
// MovieRootdd3dc0, unk0000, timeline, unk0060, actions, MovieHolderdd3dc0, movie: GUESS(low) STANDIN; a partial view of GFxMovieRoot, whose merged declarations lack these members
// ActionListdd3dc0, Insertd4aca0, a_level, kActionLevel, unk0000, kCallFunction: GUESS(low) STANDIN; the suffix of the function is its address
// QueuedActiondd3dc0, next, type, target, scripts, unk20, function, SetFunction, a_target, a_function: GUESS(low) STANDIN
// CountedObjectdd3dc0, CountedObjectdd3dc0::AddRef, CountedPointerdd3dc0, object, Set, Release, a_object: GUESS(low) STANDIN; a holder of one counted object
// GRefCountImplCore, GRefCountNTSImpl, _refCount: declared and labelled in GRefCountNTSImpl.h
// GASFnCall: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// RunActiondd5780, RunActiondd5800, ScriptFunctiondd3dc0, a_call: GUESS(low) STANDIN; the merged FreeFunction_dd5780 and FreeFunction_dd5800 hold the two functions and give the call a placeholder type each
#pragma once

#include "GRefCountNTSImpl.h"

class GASFnCall;

using ScriptFunctiondd3dc0 = void (*)(const GASFnCall& a_call);

void RunActiondd5780(const GASFnCall& a_call);  // at 0xdd5780
void RunActiondd5800(const GASFnCall& a_call);  // at 0xdd5800

// An object that is counted by the threads of one movie only.
class CountedObjectdd3dc0 : public GRefCountNTSImpl
{
public:
    void AddRef() { ++_refCount; }
};

// Holds one reference to such an object.
class CountedPointerdd3dc0
{
public:
    // Takes a reference to the new object and gives the old one back.
    void Set(CountedObjectdd3dc0* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
    }

    CountedObjectdd3dc0* object;  // 00
};

// One call that waits for its turn.
struct QueuedActiondd3dc0
{
    static constexpr std::int32_t kCallFunction = 4;

    // Makes the action call a function for an object.
    void SetFunction(CountedObjectdd3dc0* a_target, ScriptFunctiondd3dc0 a_function)
    {
        type = kCallFunction;
        target.Set(a_target);
        scripts.Set(nullptr);
        function = a_function;
    }

    QueuedActiondd3dc0*  next;      // 00
    std::int32_t         type;      // 08
    CountedPointerdd3dc0 target;    // 10
    CountedPointerdd3dc0 scripts;   // 18
    std::uint64_t        unk20[5];  // 20
    ScriptFunctiondd3dc0 function;  // 48
};
static_assert(offsetof(QueuedActiondd3dc0, function) == 0x48, "function offset");

// The waiting calls of a movie, sorted by level.
class ActionListdd3dc0
{
public:
    QueuedActiondd3dc0* Insertd4aca0(std::int32_t a_level);  // callee at 0xd4aca0, declared only
};

struct MovieRootdd3dc0
{
    std::uint8_t         unk0000[0x58];    // 0000
    CountedObjectdd3dc0* timeline;         // 0058
    std::uint8_t         unk0060[0x24B0];  // 0060
    ActionListdd3dc0     actions;          // 2510
};
static_assert(offsetof(MovieRootdd3dc0, actions) == 0x2510, "actions offset");

struct MovieHolderdd3dc0
{
    MovieRootdd3dc0* movie;  // 00
};

class ActionOwner
{
public:
    static constexpr std::int32_t kActionLevel = 4;

    // Puts a function into the movie's list of waiting calls; without a movie nothing happens.
    template <ScriptFunctiondd3dc0 Function>
    void QueueCall()
    {
        MovieHolderdd3dc0* const holder = movieHolder;
        if (holder->movie) {
            QueuedActiondd3dc0* const action = holder->movie->actions.Insertd4aca0(kActionLevel);
            action->SetFunction(holder->movie->timeline, Function);
        }
    }

    std::uint64_t      unk00[3];     // 00
    MovieHolderdd3dc0* movieHolder;  // 18
};
