// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ff030 AIProcess_6ff030::Function6ff030
// CI hash: 0x6ff030 ?Function6ff030@AIProcess_6ff030@@QEBA_NXZ
// Adapted bodies: none
#include "AIProcess_6ff030.h"

// Returns true when the actor has high-process data and its dialogue head-track flag is clear.
bool AIProcess_6ff030::Function6ff030() const
{
    return high && !high->headTracked[kDialogue];
}
