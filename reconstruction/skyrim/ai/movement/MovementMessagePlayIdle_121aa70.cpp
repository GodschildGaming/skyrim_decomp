// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121aa70 MovementMessagePlayIdle::Func3
// Adapted bodies: none
#include "MovementMessagePlayIdle_121aa70.h"

// Reads the event name, the idle settings and the callback back in the order they were written.
void MovementMessagePlayIdle::Func3(BSPathingStreamRead& a_stream)
{
    {
        BSFixedString eventName;
        a_stream.Slot00(eventName);
        idleEvent = BSFixedStringCI(eventName);
    }
    idleData.Function1218db0(a_stream);
    a_stream.Slot0F(callback);
}
