// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9a8d00 RemapHandler9a8d00::EndRemapping
// CI hash: 0x9a8d00 ?EndRemapping@RemapHandler9a8d00@@QEAAXXZ
// Adapted bodies: none
#include "RemapHandler9a8d00.h"

// Ends the wait for a new key: normal input handling is switched back on and the handler stops listening.
void RemapHandler9a8d00::EndRemapping()
{
    if (movie) {
        g_global31dfd78->remapMode = false;
        g_playerControls31a5698->remapMode = false;
        SetUndefined(scope);
        movie = nullptr;
        g_inputDeviceManager3204b30->RemoveEventSink(this);
    }
}
