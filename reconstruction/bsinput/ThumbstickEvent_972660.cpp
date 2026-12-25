// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x972660 ThumbstickEvent::ThumbstickEvent
// CI hash: 0x972660 ??0ThumbstickEvent@@QEAA@XZ
// Adapted bodies: none.
#include "ThumbstickEvent_972660.h"

// Makes an event without a name or a movement; guess: 2 is the kind of device and 3 the kind of event.
ThumbstickEvent::ThumbstickEvent()
{
    unk20 = -1;
    unk28 = 0.0f;
    unk2C = 0.0f;
    unk08 = 2;
    unk0C = 3;
}
