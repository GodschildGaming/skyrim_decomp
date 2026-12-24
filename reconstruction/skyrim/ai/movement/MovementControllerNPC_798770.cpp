// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x798770 MovementControllerNPC_798770::Handle798770
// CI hash: 0x798770 ?Handle798770@MovementControllerNPC_798770@@QEAAXXZ
// 0x798880 MovementControllerNPC_798770::Handle798880
// CI hash: 0x798880 ?Handle798880@MovementControllerNPC_798770@@QEAAXXZ
// 0x798900 MovementControllerNPC_798770::Handle798900
// CI hash: 0x798900 ?Handle798900@MovementControllerNPC_798770@@QEAAXXZ
// 0x798fa0 MovementControllerNPC_798770::ClearQueue798fa0
// CI hash: 0x798fa0 ?ClearQueue798fa0@MovementControllerNPC_798770@@QEAAXPEBVMovementMessage798770@@@Z
// 0x7964d0 MovementControllerNPC_798770::Start7964d0
// CI hash: 0x7964d0 ?Start7964d0@MovementControllerNPC_798770@@UEAAXXZ
// Adapted bodies: none.
#include "MovementControllerNPC_798770.h"

// While the message is active, switches the handler on or off by whether the agent is blocked
// (unless the state is already 0xE), then moves to state 8.
void MovementControllerNPC_798770::Handle798770()
{
    if (IsActive(g_message798770)) {
        const bool blocked = GetAgent()->IsBlocked();
        if (state != 0xE) {
            MovementHandler798770* const handler = FindHandler(&g_handlerKey798770);
            if (handler) {
                handler->SetEnabled(blocked ? 0 : 1);
            }
        }
        state = 8;
    }
}

// While the message is active, switches the handler on or off by whether the agent is blocked
// (unless the state is already 0xE), then moves to state 0xC.
void MovementControllerNPC_798770::Handle798880()
{
    if (IsActive(g_message798880)) {
        const bool blocked = GetAgent()->IsBlocked();
        if (state != 0xE) {
            MovementHandler798770* const handler = FindHandler(&g_handlerKey798770);
            if (handler) {
                handler->SetEnabled(blocked ? 0 : 1);
            }
        }
        state = 0xC;
    }
}

// While the message is active, switches the handler on or off by whether the agent is blocked
// (unless the state is already 0xE), then moves to state 0xD.
void MovementControllerNPC_798770::Handle798900()
{
    if (IsActive(g_message798900)) {
        const bool blocked = GetAgent()->IsBlocked();
        if (state != 0xE) {
            MovementHandler798770* const handler = FindHandler(&g_handlerKey798770);
            if (handler) {
                handler->SetEnabled(blocked ? 0 : 1);
            }
        }
        state = 0xD;
    }
}

// Empties the queue under its lock when the message is of the type this controller handles.
void MovementControllerNPC_798770::ClearQueue798fa0(const MovementMessage798770* a_message)
{
    if (a_message->GetMessageType() == GetHandledType798fa0()) {
        SpinLockHolder798770 holder(queueLock);
        if (queueSize > 0) {
            queueSize = 0;
        }
    }
}

// CrashLogger names 0x7964d0 IMovementMotionDrivenControl::Func2_1406EDFA0, a placeholder; it is not used.
// Sends the start message that fits the owner, unless the start is already done, and notifies the listener.
void MovementControllerNPC_798770::Start7964d0()
{
    if (!started || pending) {
        void* const message = owner->data && owner->HasControl() ? g_controlledMessage7964d0 : g_freeMessage7964d0;
        if (SendMessage(message)) {
            started = true;
            pending = false;
        }
        Notify();
    }
}
