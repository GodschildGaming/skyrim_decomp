// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f7d70 Function11f7d70
// Adapted bodies: none.
#include "FreeFunction_11f7d70.h"

// Pops the oldest reference-counted item from a_queue into a_out when available.
bool Function11f7d70(RingQueue_11f7d70* a_queue, RefPtr_11f7d70& a_out)
{
    return a_queue->Pop(a_out);
}
