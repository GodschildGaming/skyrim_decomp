// Source exposure: mixed (2013 map names; the image's run-time type information and reflection data; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11047b0 hkbBehaviorClient::playAll
// CI hash: 0x11047b0 ?playAll@hkbBehaviorClient@@QEAAXXZ
// Adapted bodies: none
#include "hkbBehaviorClient_11047b0.h"

// Sends the play command over the client's connection.
void hkbBehaviorClient::playAll()
{
    hkbSimulationControlCommand_11047b0 command(hkbSimulationControlCommand_11047b0::COMMAND_PLAY);
    listener.Function1123fe0(&command);
}
