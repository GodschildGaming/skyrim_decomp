// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing; CrashLogger PDB names; through CombatActorRef.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8f10f0 PathRequestCheck_8f10f0<PathRequest_8f10f0>::CanFollow
// CI hash: 0x8f10f0 ?CanFollow@?$PathRequestCheck_8f10f0@VPathRequest_8f10f0@@@@QEAA_NPEBUTargetData_8f10f0@@@Z
// 0x8f1210 PathRequestCheck_8f10f0<PathRequest_8f1210>::CanFollow
// CI hash: 0x8f1210 ?CanFollow@?$PathRequestCheck_8f10f0@VPathRequest_8f1210@@@@QEAA_NPEBUTargetData_8f10f0@@@Z
// 0x8f1330 PathRequestCheck_8f10f0<PathRequest_8f1330>::CanFollow
// CI hash: 0x8f1330 ?CanFollow@?$PathRequestCheck_8f10f0@VPathRequest_8f1330@@@@QEAA_NPEBUTargetData_8f10f0@@@Z
// 0x8f1450 PathRequestCheck_8f10f0<PathRequest_8f1450>::CanFollow
// CI hash: 0x8f1450 ?CanFollow@?$PathRequestCheck_8f10f0@VPathRequest_8f1450@@@@QEAA_NPEBUTargetData_8f10f0@@@Z
// 0x8f1570 PathRequestCheck_8f10f0<PathRequest_8f1570>::CanFollow
// CI hash: 0x8f1570 ?CanFollow@?$PathRequestCheck_8f10f0@VPathRequest_8f1570@@@@QEAA_NPEBUTargetData_8f10f0@@@Z
// Adapted bodies: none.
#include "PathRequestCheck_8f10f0.h"

// Whether the target still exists and accepts the controller's current path request.
template <class Request>
bool PathRequestCheck_8f10f0<Request>::CanFollow(const TargetData_8f10f0* a_target)
{
    const ActorHandle handle = a_target->handle;
    HeldActor_8f10f0         target(handle);
    RequestPointer_8f10f0<Request> copy(controller->request);
    controller->CopyRequest(copy.object);
    return target && static_cast<Actor_8f10f0*>(target.get())->AcceptsRequest(RequestPointer_8f10f0<Request_8f10f0>(copy));
}

template bool PathRequestCheck_8f10f0<PathRequest_8f10f0>::CanFollow(const TargetData_8f10f0*);
template bool PathRequestCheck_8f10f0<PathRequest_8f1210>::CanFollow(const TargetData_8f10f0*);
template bool PathRequestCheck_8f10f0<PathRequest_8f1330>::CanFollow(const TargetData_8f10f0*);
template bool PathRequestCheck_8f10f0<PathRequest_8f1450>::CanFollow(const TargetData_8f10f0*);
template bool PathRequestCheck_8f10f0<PathRequest_8f1570>::CanFollow(const TargetData_8f10f0*);
