// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x574540 Function574540
// Adapted bodies: none.
#include "FreeFunction_574540.h"

// Update receiver flags and stop propagation for reset and selection events.
void Function574540(Receiver_574540* receiver, std::shared_ptr<Event_574540> event, bool* propagate)
{
    const auto kind = event->kind;
    if (kind == 0) {
        receiver->active = true;
        Start_574540(receiver);
    } else if (kind == 89) {
        receiver->pending = false;
        receiver->secondary = false;
        Reset_574540(receiver, 0);
        *propagate = false;
    } else if (kind == 93) {
        receiver->pending = true;
        receiver->active = false;
        Select_574540(receiver, Selection_574540);
        *propagate = false;
    }
}
