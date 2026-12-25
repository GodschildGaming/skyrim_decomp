// Source exposure: mixed (CrashLogger PDB names through merged headers; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// MovementPlannerAgentKeepOffset_7a8c90: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// LoadStream_7a8c90, Slot00, ReadValue, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, ReadFormID, Load, LookupFormByID, AsActor, ReadPoint, a_point, kActorFormType, a_stream, a_out, a_form, a_formID: GUESS(low)
#pragma once

#include "MovementPlannerAgentKeepOffset_7a84d0.h"
#include "../../bscore/BSPointerHandleManagerInterface_687400.h"
#include "../../skyrim_shared/forms/TESForm.h"

// The stream the agent reads its state from; only the two readers are named.
class LoadStream_7a8c90
{
public:
    virtual void Slot00();
    virtual void ReadValue(void* a_out);  // 01; four bytes
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ReadFormID(FormID* a_out);  // 0C
};

TESForm* LookupFormByID(FormID a_formID);  // callee at 0x1e5860

// The merged MovementPlannerAgentKeepOffset has no load function. It is virtual (slot 12) in the image and
// declared non-virtual because only this body is compared.
class MovementPlannerAgentKeepOffset_7a8c90 : public MovementPlannerAgentKeepOffset
{
public:
    void Load(LoadStream_7a8c90* a_stream);  // compared: 0x7a8c90
};
