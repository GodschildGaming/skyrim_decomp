// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x66bfc0 TaskQueueInterface::QueueIfActive
// Adapted bodies: none in this file; the scoped-lock shape is that of PlayerCharacter::Function75b510 in skyrim_shared/actors/PlayerCharacter_75b510, whose header discloses its adapted bodies.
#include "TaskQueueInterface_66bfc0.h"

// Queues the task when queueing is switched on; a task that is not queued goes to the direct handler instead.
void TaskQueueInterface::QueueIfActive(BSPackedTask& a_task)
{
    if (!g_queueActive20b64a0 || !PushLocked(a_task)) {
        RunTask669920(a_task);
    }
}
