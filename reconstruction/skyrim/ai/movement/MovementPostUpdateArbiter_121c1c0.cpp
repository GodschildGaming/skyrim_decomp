// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x121c1c0 ??_GMovementPostUpdateArbiter_121c1c0@@UEAAPEAXI@Z
// 0x121c1c0 MovementPostUpdateArbiter::`scalar deleting destructor'
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121c1c0.h"

// Signs off from the target and forgets it.
MovementPostUpdateArbiter_121c1c0::~MovementPostUpdateArbiter_121c1c0()
{
    if (target58) {
        target58->Unk_04(g_name3350af0);
        target58 = nullptr;
    }
}
