// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc31120 QueryForward_c31120<1>::Send
// CI hash: 0xc31120 ?Send@?$QueryForward_c31120@$00@@QEAAXPEAUQueryOwner_c31120@@PEAXPEAPEAVQuerySource_c31120@@111@Z
// 0xc34fc0 QueryForward_c31120<2>::Send
// CI hash: 0xc34fc0 ?Send@?$QueryForward_c31120@$01@@QEAAXPEAUQueryOwner_c31120@@PEAXPEAPEAVQuerySource_c31120@@111@Z
// Adapted bodies: none.
#include "QueryForward_c31120.h"

// Asks the source for the kind, gathers the arguments and hands them to the receiver.
template <int Use>
void QueryForward_c31120<Use>::Send(QueryOwner_c31120* a_owner, void* a_first, QuerySource_c31120** a_source, void* a_third, void* a_fourth, void* a_fifth)
{
    void* const kind = (*a_source)->GetKind();
    Query_c31120 query;
    query.third = a_third;
    query.fourth = a_fourth;
    query.fifth = a_fifth;
    query.first = a_first;
    query.source = a_source;
    query.kind = kind;
    a_owner->receiver.Submit(query);
}

template void QueryForward_c31120<1>::Send(QueryOwner_c31120*, void*, QuerySource_c31120**, void*, void*, void*);
template void QueryForward_c31120<2>::Send(QueryOwner_c31120*, void*, QuerySource_c31120**, void*, void*, void*);
