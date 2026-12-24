// Source exposure: mixed (community headers; repo unit Sky_411280; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the Sky view and its names come from that unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x418d40 Function418d40
// CI hash: 0x418d40 ?Function418d40@@YAXAEAVSky@@@Z
// Adapted bodies: none
#include "FreeFunction_418d40.h"

// Drops every stored world map cloud texture of the sky and empties that array.
void Function418d40(Sky& sky)
{
    for (std::uint32_t i = 0; i < sky.storedWorldMapCloudTextures.size; ++i) {
        sky.storedWorldMapCloudTextures.Elements()[i] = nullptr;
    }
    sky.storedWorldMapCloudTextures.Clear();
}
