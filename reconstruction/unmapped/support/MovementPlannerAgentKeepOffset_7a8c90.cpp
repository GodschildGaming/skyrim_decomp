// Source exposure: mixed (CrashLogger PDB names through merged headers; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x7a8c90 MovementPlannerAgentKeepOffset_7a8c90::Load
// CI hash: 0x7a8c90 ?Load@MovementPlannerAgentKeepOffset_7a8c90@@QEAAXPEAVLoadStream_7a8c90@@@Z
#include "MovementPlannerAgentKeepOffset_7a8c90.h"

namespace
{
    constexpr FormType kActorFormType = static_cast<FormType>(0x3E);

    // The form when it is an actor, otherwise null.
    inline TESForm* AsActor(TESForm* a_form)
    {
        return a_form->formType == kActorFormType ? a_form : nullptr;
    }

    // Reads the three values of a point.
    inline void ReadPoint(LoadStream_7a8c90* a_stream, KeepOffsetVec3& a_point)
    {
        a_stream->ReadValue(&a_point.x);
        a_stream->ReadValue(&a_point.y);
        a_stream->ReadValue(&a_point.z);
    }
}

// Reads the target actor, its offset and angle, and the two values behind them.
void MovementPlannerAgentKeepOffset_7a8c90::Load(LoadStream_7a8c90* a_stream)
{
    FormID formID;
    a_stream->ReadFormID(&formID);
    TESForm* const form = LookupFormByID(formID);
    if (form && AsActor(form)) {
        std::uint32_t handle;
        targetHandle = *BSPointerHandleManagerInterface::Function687400(reinterpret_cast<BSHandleSource*>(form), &handle);
    }
    ReadPoint(a_stream, targetOffset);
    ReadPoint(a_stream, targetAngle);
    a_stream->ReadValue(&field54);
    a_stream->ReadValue(&field58);
}
