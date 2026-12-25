// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1233340 MovementStateTweener_1233340::Slot04
// CI hash: 0x1233340 ?Slot04@MovementStateTweener_1233340@@UEAAXPEAVInterfaceRegistry1233340@@@Z
// Adapted bodies: none.
#include "MovementStateTweener_1233340.h"

// Keeps the registry and registers this object's movement state interface with it.
void MovementStateTweener_1233340::Slot04(InterfaceRegistry1233340* a_registry)
{
    registry = a_registry;
    a_registry->RegisterInterface(GetMovementStateInterfaceName(), static_cast<IMovementState*>(this));
}
