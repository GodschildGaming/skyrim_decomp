// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterCombatPathingRequestGeneric, BSPathingRequest, CombatPathT, CombatPathRequestGeneric, CombatPathingRequestGeneric: EXE_RTTI
// Goal, Search, Destination, Request: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "../../../skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory.h"

class BSPathingRequest;
template <class Goal, class Search>
class CombatPathRequestGeneric;
template <class Goal, class Search>
class CombatPathingRequestGeneric;
template <class Request, class Destination>
class CombatPathT;

// Registers one kind of combat pathing request: the creator of the request, its path builder, and the creator of
// the combat path that uses it. The constructor is only declared.
template <class Goal, class Search, class Destination>
class AutoRegisterCombatPathingRequestGeneric :
    public AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<Goal, Search>, BSPathingRequest, 64>,
    public AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<Goal, Search>, CombatPathingRequestBuilder>,
    public AutoRegisterCombatObject<CombatPathT<CombatPathRequestGeneric<Goal, Search>, Destination>>
{
public:
    AutoRegisterCombatPathingRequestGeneric();
};
