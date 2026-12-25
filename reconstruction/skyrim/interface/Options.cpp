// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1604850 Options::Back
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1604850 ?Back@Options@@QEAAXXZ
#include "Options.h"

#include "HostValue.h"

// Tells the host and returns to the page before this one.
void Options::Back()
{
    SendHostEvent(kHostEvent_PageBack);
    manager->GoBack();
}
