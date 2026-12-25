// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstance: EXE_RTTI
// GetVtable, unk70, unk78, unk7C, unk80, buffer, flag, a_flag, a_object, a_finishing: GUESS(low)
// FinishLoadedObject: GUESS(low); named for what the body does
#pragma once

#include <cstdint>

#include "hkpConstraintInstance_b63bc0.h"

// A constraint between the bodies of a chain.
class hkpConstraintChainInstance : public hkpConstraintInstance
{
public:
    // Keeps the loaded data.
    hkpConstraintChainInstance(hkFinishLoadedObjectFlag a_flag) : hkpConstraintInstance(a_flag) {}
    ~hkpConstraintChainInstance() override;

    static void        FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb50d60
    static const void* GetVtable();                                                   // compared: 0xb52d40

    // guess: an array and a pointer; only the size matters to these functions.
    void*         unk70;  // 70
    std::int32_t  unk78;  // 78
    std::int32_t  unk7C;  // 7C
    void*         unk80;  // 80
};
static_assert(sizeof(hkpConstraintChainInstance) == 0x88, "hkpConstraintChainInstance size");
