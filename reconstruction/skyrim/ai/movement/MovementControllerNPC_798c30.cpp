// Source exposure: mixed (community declarations and the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in MovementControllerNPC_798c30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x798c30 MovementControllerNPC::Function798c30
// Adapted bodies: none
// CI hash: 0x798c30 ?Function798c30@MovementControllerNPC@@QEAAXXZ
#include "MovementControllerNPC_798c30.h"

// Hands the pending movement data to its receiver, when there is one, and drops it either way. While the
// global is set, it does nothing unless both counters are above zero.
void MovementControllerNPC::Function798c30()
{
    if (data && (!g_unk31e0b30 || (unk1A8 > 0 && unk198 > 0))) {
        if (Obj798c30Receiver* receiver = FunctionSlot03(g_movementKey3350a40)) {
            const BSTSmartPointer<Obj798c30Data> pending(data);
            receiver->FunctionSlot02(pending);
        }
        data.reset();
    }
}
