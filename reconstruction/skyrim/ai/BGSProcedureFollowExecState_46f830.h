// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers through bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: adapted in part from the merged unit unmapped/support/BGSProcedureFollowExecState_46fad0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowExecState_46f830: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; there without the suffix
// IProcedureTreeExecState: EXE_RTTI
// FollowLocationObject, FollowLocationCreator, FollowLocationFactory, GetFollowLocationFactory, g_followNullHandle: from unmapped/support/BGSProcedureFollowExecState_46fad0.h, labelled there
// targetHandle, location10, location18, location20: GUESS(low); the names from the same header
// ReleaseLocation, ReleaseLocations, object28, unk0C, a_location, a_key: GUESS(low)
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "unmapped/support/BGSProcedureFollowExecState_46fad0.h"

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}  // 00
};

// BGSProcedureFollowExecState; the merged header BGSProcedureFollowExecState_46fad0.h declares it without its base,
// its destructor and the object at 28.
class BGSProcedureFollowExecState_46f830 : public IProcedureTreeExecState
{
public:
    ~BGSProcedureFollowExecState_46f830() override;  // compared: 0x46f830

    // Gives a location back to the creator of its kind.
    static void ReleaseLocation(FollowLocationObject* a_location)
    {
        if (a_location) {
            void* const key = a_location->GetLocationKey();
            FollowLocationCreator* const creator = GetFollowLocationFactory()->FindCreator(key);
            if (creator) {
                creator->DestroyLocation(a_location);
            }
        }
    }

    // Gives the three locations back and forgets the target.
    void ReleaseLocations()
    {
        ReleaseLocation(location10);
        ReleaseLocation(location18);
        ReleaseLocation(location20);
        location10 = nullptr;
        location18 = nullptr;
        location20 = nullptr;
        targetHandle = g_followNullHandle;
    }

    std::uint32_t                  targetHandle;  // 08
    std::uint32_t                  unk0C;         // 0C
    FollowLocationObject*          location10;    // 10
    FollowLocationObject*          location18;    // 18
    FollowLocationObject*          location20;    // 20
    BSTSmartPointer<CountedObject> object28;      // 28
};
static_assert(offsetof(BGSProcedureFollowExecState_46f830, targetHandle) == 0x8, "BGSProcedureFollowExecState_46f830::targetHandle offset");
static_assert(offsetof(BGSProcedureFollowExecState_46f830, location10) == 0x10, "BGSProcedureFollowExecState_46f830::location10 offset");
static_assert(offsetof(BGSProcedureFollowExecState_46f830, object28) == 0x28, "BGSProcedureFollowExecState_46f830::object28 offset");
