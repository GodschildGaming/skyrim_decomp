// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1234190 MovementStateFollowPath_1234190::Slot04
// CI hash: 0x1234190 ?Slot04@MovementStateFollowPath_1234190@@UEAAXPEAVInterfaceRegistry1233340@@@Z
// Adapted bodies: none.
#include "MovementStateFollowPath_1234190.h"

// Keeps the registry and registers this object's movement state under the follow path interface name.
void MovementStateFollowPath_1234190::Slot04(InterfaceRegistry1233340* a_registry)
{
    registry = a_registry;
    a_registry->RegisterInterface(GetFollowPathInterfaceName(), static_cast<IMovementState*>(this));
}
