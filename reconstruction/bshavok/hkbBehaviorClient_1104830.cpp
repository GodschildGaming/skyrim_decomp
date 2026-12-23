// Source exposure: mixed (2013 map names; the image's run-time type information and reflection data; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the twin bshavok/hkbBehaviorClient_11047b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1104830 hkbBehaviorClient::stopAll
// CI hash: 0x1104830 ?stopAll@hkbBehaviorClient@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x11047b0 (reconstruction/bshavok/hkbBehaviorClient_11047b0.cpp); the command differs.
#include "hkbBehaviorClient_1104830.h"

// Sends the stop command over the client's connection.
void hkbBehaviorClient::stopAll()
{
    hkbSimulationControlCommand_11047b0 command(hkbSimulationControlCommand_11047b0::COMMAND_STOP);
    listener.Function1123fe0(&command);
}
