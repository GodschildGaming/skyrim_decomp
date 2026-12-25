// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declaration; the queue types come from merged 0xe14680 (unmapped/support/FreeFunction_e14680.h).
// SPDX-License-Identifier: CC0-1.0
// PopFirste146d0, a_queue: GUESS(low)
// QueueState_e14680, QueueNode_e14680, EnterCriticalSection, LeaveCriticalSection, CloseHandle: declared and labelled in the included header
#pragma once

#include "../../unmapped/support/FreeFunction_e14680.h"

// Takes the first entry out of the queue and closes its handle.
void PopFirste146d0(QueueState_e14680* a_queue);  // compared: 0xe146d0
