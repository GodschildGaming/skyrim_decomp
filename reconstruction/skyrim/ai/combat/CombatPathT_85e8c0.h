// Source exposure: mixed (community declarations through CombatActorRef.h; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathT_85e8c0, CombatPathRequestGeneric, CombatPathDestinationRef, CombatPathDestinationNone, CombatPathDestinationLocation: EXE_RTTI; CombatPathT_85e8c0 is this unit's view of CombatPathT
// CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlankDistant, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander: EXE_RTTI
// CombatPathingSearchPolicyFlank, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathData_85e8c0, CombatPathRef_85e8c0, CombatActorFront_85e8c0, CombatPathActor_85e8c0, CombatPathActorPtr_85e8c0: GUESS(low)
// AcceptPath, Start, GetActorHandle, AddRef, DecRef, Unk00, unk00, unk08, unk10, unk14, unk18, state18, refCount, actorHandle, path, data: GUESS(low)
#pragma once

#include "CombatActorRef.h"

#include <cstddef>
#include <cstdint>

class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicyReturnToCombatArea;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;
class CombatPathingSearchPolicyFlank;
class CombatPathingSearchPolicyStandard;
class CombatPathDestinationRef;
class CombatPathDestinationNone;
class CombatPathDestinationLocation;
template <class Goal, class Search>
class CombatPathRequestGeneric;

// Partial view of CombatPathData_85e8c0: the counted object a path hands to its actor.
class CombatPathData_85e8c0
{
public:
    virtual ~CombatPathData_85e8c0();

    void AddRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and returns the count that is left.
    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedExchangeAdd(&refCount, -1) - 1;
    }

    long refCount;  // 08
};

// A counting pointer to the path data.
class CombatPathRef_85e8c0
{
public:
    // Takes its own reference.
    CombatPathRef_85e8c0(const CombatPathRef_85e8c0& a_other) : data(a_other.data)
    {
        if (data) {
            data->AddRef();
        }
    }

    // Drops the reference and deletes the data with the last one.
    ~CombatPathRef_85e8c0()
    {
        CombatPathData_85e8c0* held = data;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    CombatPathData_85e8c0* data;  // 00
};

// Partial view of CombatActorFront_85e8c0: the first 0x20 bytes of the actor.
class CombatActorFront_85e8c0
{
public:
    virtual void Unk00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t state18;  // 18
};

// Partial view of CombatPathActor_85e8c0: the counted base at 0x20 and the call that takes a path.
// No data members: partial view of CombatPathActor_85e8c0.
class CombatPathActor_85e8c0 : public CombatActorFront_85e8c0, public BSHandleRefObject
{
public:
    bool AcceptPath(const CombatPathRef_85e8c0& a_path);
};

// Holds the actor behind a handle for a scope.
class CombatPathActorPtr_85e8c0 : public NiPointer<CombatPathActor_85e8c0>
{
public:
    // Looks the handle up in the shared table.
    CombatPathActorPtr_85e8c0(const BSPointerHandle<CombatPathActor_85e8c0>& a_handle)
    {
        BSPointerHandleManagerInterface<CombatPathActor_85e8c0>::GetSmartPointer(a_handle, *this);
    }
};

// Partial view of CombatPathT_85e8c0: the actor handle at 0x10 and the path at 0x38.
template <class Request, class Destination>
class CombatPathT_85e8c0
{
public:
    bool Start();

    // A copy of the handle of the actor the path belongs to.
    BSPointerHandle<CombatPathActor_85e8c0> GetActorHandle() const
    {
        return actorHandle;
    }

    std::uint64_t                           unk00[2];     // 00
    BSPointerHandle<CombatPathActor_85e8c0> actorHandle;  // 10
    std::uint32_t                           unk14;        // 14
    std::uint64_t                           unk18[4];     // 18
    CombatPathRef_85e8c0                    path;         // 38
};

// Hands a new reference to the path to the actor, if the handle still names one.
template <class Request, class Destination>
bool CombatPathT_85e8c0<Request, Destination>::Start()
{
    CombatPathActorPtr_85e8c0 actor(GetActorHandle());
    return actor && actor->AcceptPath(CombatPathRef_85e8c0(path));
}
