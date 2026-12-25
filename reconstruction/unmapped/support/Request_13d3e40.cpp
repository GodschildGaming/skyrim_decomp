// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13d3e40 Request_13d3e40::AddClientTextHeader
// CI hash: 0x13d3e40 ?AddClientTextHeader@Request_13d3e40@@QEAAXXZ
// Adapted bodies: none.
#include "Request_13d3e40.h"

// Sends the text that the service's client keeps as one of the request's headers.
void Request_13d3e40::AddClientTextHeader()
{
    const char* value = GetContext_12fc5f0()->client->text.Get();
    AddHeader13d32b0(HeaderName20d6200, value);
}
