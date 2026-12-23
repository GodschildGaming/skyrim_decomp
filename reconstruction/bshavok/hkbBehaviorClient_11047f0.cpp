// Source exposure: mixed (2013 map names; the image's run-time type information and reflection data; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the twin bshavok/hkbBehaviorClient_11047b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11047f0 hkbBehaviorClient::pauseAll
// CI hash: 0x11047f0 ?pauseAll@hkbBehaviorClient@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x11047b0 (reconstruction/bshavok/hkbBehaviorClient_11047b0.cpp); the command differs.
#include "hkbBehaviorClient_11047f0.h"

// Sends the pause command over the client's connection.
void hkbBehaviorClient::pauseAll()
{
    hkbSimulationControlCommand_11047b0 command(hkbSimulationControlCommand_11047b0::COMMAND_PAUSE);
    listener.Function1123fe0(&command);
}
