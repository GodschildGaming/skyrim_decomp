// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5651c0 Function5651c0
// Adapted bodies: none.
#include "FreeFunction_5651c0.h"

// Retain both objects while dispatching an event to the queue.
void Function5651c0(Dispatcher_5651c0* dispatcher, Object_5651c0** first, Object_5651c0** second, unsigned kind)
{
    Event_5651c0 event{ *first, *second, kind };
    Send_5651c0(&dispatcher->queue, &event);
}
