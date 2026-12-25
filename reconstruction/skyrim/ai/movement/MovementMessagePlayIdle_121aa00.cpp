// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121aa00 MovementMessagePlayIdle::Func2
// Adapted bodies: none
#include "MovementMessagePlayIdle_121aa00.h"

// Writes the event name, the idle settings and the callback to the stream, in that order.
void MovementMessagePlayIdle::Func2(BSPathingStreamWrite& a_stream) const
{
    {
        const BSFixedString eventName(idleEvent);
        a_stream.Slot00(eventName);
    }
    idleData.Function1218cf0(a_stream);
    a_stream.Slot0E(callback);
}
