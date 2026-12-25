// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbStateMachine_ae6e30, StateInfo: EXE_RTTI STANDIN; hkbStateMachine with its nested class StateInfo, which the merged view does not have
// StateInfo::GetVtable: GUESS(low); named for what the body does
// unk30, unk60, unk68: GUESS(low); the class size of 0x78 is from the CrashLogger PDB
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// hkbStateMachine, only as the scope of its nested class.
class hkbStateMachine_ae6e30
{
public:
    class StateInfo : public hkbBindable
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        StateInfo(hkFinishLoadedObjectFlag a_flag) : hkbBindable(a_flag), unk60(a_flag) {}

        static const void* GetVtable();  // compared: 0xae6e30

        std::uint64_t unk30[6];  // 30
        hkStringPtr   unk60;     // 60
        std::uint64_t unk68[2];  // 68
    };
    static_assert(sizeof(StateInfo) == 0x78, "hkbStateMachine::StateInfo size");
};
