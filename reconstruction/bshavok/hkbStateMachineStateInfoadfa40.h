// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbStateMachine_adf9e0.cpp (0xadf9e0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachineStateInfoadfa40: STANDIN EXE_RTTI; the class StateInfo inside hkbStateMachine, whose table the constructor stores; the merged hkbStateMachine_adf9e0.h does not declare it
// FinishLoadedObject, unk30, name, a_object, a_finishing: GUESS(low)
// hkbBindable, hkStringPtr, hkFinishLoadedObjectFlag: from hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// One state of a state machine; a partial view up to its string.
class hkbStateMachineStateInfoadfa40 : public hkbBindable
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbStateMachineStateInfoadfa40(hkFinishLoadedObjectFlag a_flag) :
        hkbBindable(a_flag),
        name(a_flag)
    {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadfa40

    std::uint64_t unk30[6];  // 30
    hkStringPtr   name;      // 60
};
static_assert(offsetof(hkbStateMachineStateInfoadfa40, name) == 0x60, "name offset");
