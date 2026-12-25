// Source exposure: mixed (CommonLibSSE-NG declarations; repository declarations; the executable's RTTI; the pinned image listing).
// Code origin: the method is written from the pinned image listing; its frame follows ActorMover::Function791b50 of reconstruction/skyrim_shared/actors/ActorMover_791b50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7918b0 ActorMover::Function7918b0
// CI hash: 0x7918b0 ?Function7918b0@ActorMover@@QEAA_NAEBV?$BSTSmartPointer@VRequest3350988@@@@PEA_N@Z
// Adapted bodies: ActorMover::Function791b50 of reconstruction/skyrim_shared/actors/ActorMover_791b50.cpp (controller and interface lookup).
#include "ActorMover_7918b0.h"

namespace
{
    constexpr std::int32_t kYes = 1;
}

// Returns the first answer, and stores the second if a_outFlag is given. Both are true when there is no controller or it has no
// such interface, and false when there is no current request or a_request is another one.
bool ActorMover::Function7918b0(const BSTSmartPointer<Request3350988>& a_request, bool* a_outFlag)
{
    bool first = true;
    bool second = true;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller)
    {
        MovementStateQuery3350988* const target = static_cast<MovementStateQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (target)
        {
            BSTSmartPointer<Request3350988> current;
            target->Query01(current);
            if (current && a_request._ptr == current._ptr)
            {
                first = target->Query03(current) == kYes;
                second = target->Query04(current) == kYes;
            }
            else
            {
                first = false;
                second = false;
            }
        }
    }
    if (a_outFlag)
    {
        *a_outFlag = second;
    }
    return first;
}
