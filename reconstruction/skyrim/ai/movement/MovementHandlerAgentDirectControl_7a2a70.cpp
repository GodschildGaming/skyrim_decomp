// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included shared headers and here).
// Code origin: original reconstruction from the pinned image listing; the vector copy follows the matched 0x7a33d0 (reconstruction/unmapped/leaves/MovementHandlerAgentDirectControl_7a33d0.h).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x7a2a70 MovementHandlerAgentDirectControl::Func7_1406FA5A0
// CI hash: 0x7a2a70 ?Func7_1406FA5A0@MovementHandlerAgentDirectControl@@UEAAXXZ
#include "MovementHandlerAgentDirectControl_7a2a70.h"

// Takes the direction, the speed and the turn about the z axis from the actor's movement state.
void MovementHandlerAgentDirectControl::Func7_1406FA5A0()
{
    state->Unk_07(direction);
    speed = state->Function11d6a50(state->DoGetMovementSpeed());
    rotation = g_zeroVector;
    rotation.z = state->Function11d6b30(state->DoGetRotationSpeed());
}
