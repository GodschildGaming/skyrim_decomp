// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMouseSpringAction_b9b230: STANDIN EXE_RTTI; hkpMouseSpringAction, whose merged declaration (hkpAngularDashpotAction_b52d80.h) does not have the array at 0x78 and this function
// FinishLoadedObject, CallbackArray, elements, size, capacityAndFlags, callbacks, unk30, unk38, unk40, unk50, unk60, unk88, a_flag, a_object, a_finishing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpAngularDashpotAction_b52d80.h"

// Pulls a body towards a point, like a spring held by the mouse.
class hkpMouseSpringAction_b9b230 : public hkpAction
{
public:
    // guess: an array of functions to call; it is not saved and starts empty.
    struct CallbackArray
    {
        void**       elements = nullptr;                                         // 00
        std::int32_t size = 0;                                                   // 08
        std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
    };

    // Keeps the loaded data and resets the array.
    hkpMouseSpringAction_b9b230(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb9b230

    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    float         unk40[4];   // 40
    float         unk50[4];   // 50
    float         unk60[6];   // 60
    CallbackArray callbacks;  // 78
    std::uint64_t unk88;      // 88
};
static_assert(offsetof(hkpMouseSpringAction_b9b230, callbacks) == 0x78, "callbacks offset");
static_assert(sizeof(hkpMouseSpringAction_b9b230) == sizeof(hkpMouseSpringAction), "the size of the merged class");
