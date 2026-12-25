// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the project's unit at 0xb07240: source copied, class replaced, members written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachineInternalState_b1dcb0, hkbStateMachineInternalState_b1dcb0::Create: CRASHLOGGER_PDB(59818@2026.10.24); a view of hkbStateMachineInternalState
// EmptyArray_b1dcb0, unk10, unk20, unk30, unk40, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObjectInlineView.h"

// An array that starts empty and owns no storage.
struct EmptyArray_b1dcb0 : public hkArray<void>
{
    EmptyArray_b1dcb0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// The saved state of a state machine. The shared hkbStateMachineInternalState has no members and is only
// built over loaded data.
class hkbStateMachineInternalState_b1dcb0 : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static hkbStateMachineInternalState_b1dcb0* Create();  // compared: 0xb1dcb0

    EmptyArray_b1dcb0 unk10;        // 10
    EmptyArray_b1dcb0 unk20;        // 20
    EmptyArray_b1dcb0 unk30;        // 30
    EmptyArray_b1dcb0 unk40;        // 40
    std::uint64_t     unk50[0x3];  // 50
};
static_assert(offsetof(hkbStateMachineInternalState_b1dcb0, unk50) == 0x50, "hkbStateMachineInternalState_b1dcb0::unk50 offset");
static_assert(sizeof(hkbStateMachineInternalState_b1dcb0) == 0x68, "hkbStateMachineInternalState_b1dcb0 size");
