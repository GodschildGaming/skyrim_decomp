// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class names after the image's type descriptors
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatPathRequestFlight, CombatPath, PathingRequestFly: EXE_RTTI STANDIN; reduced to what the path set-up functions use
// CombatPath::actorHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// HoldRequest, CombatPathRequestFlight::Slot08, CombatPathRequestFlight::pathingRequest, unk14, unk10, hActor, a_path, a_holder, a_request: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject.h"
#include "CombatPathingRequestAdapter_8e6740.h"
#include "bscore/BSTSmartPointer.h"

// The combat path being set up; only the actor it moves is read.
class CombatPath : public CombatObject
{
public:
    std::uint32_t actorHandle;  // 10
    std::uint8_t unk14[0x24];   // 14
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The pathing request a flying combat path fills in.
class PathingRequestFly : public CountedObject
{
public:
    std::uint8_t unk10[0xf0];  // 10
    std::uint32_t hActor;      // 100
};
static_assert(offsetof(PathingRequestFly, hActor) == 0x100, "PathingRequestFly::hActor offset");

// Takes a reference to a request and stores it in a smart pointer that holds nothing yet.
template <class T>
inline void HoldRequest(BSTSmartPointer<T>& a_holder, T* a_request)
{
    if (a_request) {
        // the count is shared between threads
        _InterlockedIncrement(&a_request->refCount);
    }
    a_holder.ptr = a_request;
}

// The request half of a flying combat path.
class CombatPathRequestFlight
{
public:
    // Writes the path's actor into the flying request held by the adapter request.
    void Slot08(CombatPath* a_path);

    BSTSmartPointer<CombatPathingRequestAdapter> pathingRequest;  // 00
};
