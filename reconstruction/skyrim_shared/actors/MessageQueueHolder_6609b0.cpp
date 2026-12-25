// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6609b0 MessageQueueHolder_6609b0::~MessageQueueHolder_6609b0
// CI hash: 0x6609b0 ??1MessageQueueHolder_6609b0@@QEAA@XZ
// Adapted bodies: none.
#include "MessageQueueHolder_6609b0.h"

// Drops the messages that nobody read and gives the semaphore back.
MessageQueueHolder_6609b0::~MessageQueueHolder_6609b0()
{
    queue.Clear();
    CloseHandle(semaphore);
}
