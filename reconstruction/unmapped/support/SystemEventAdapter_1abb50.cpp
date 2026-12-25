// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1abb50 TES::SystemEventAdapter::SystemEventAdapter
// CI hash: 0x1abb50 ??0SystemEventAdapter@TES@@QEAA@XZ
// Adapted bodies: none
#include "SystemEventAdapter_1abb50.h"

// Starts with the flag cleared and registers for system events.
TES::SystemEventAdapter::SystemEventAdapter() : flag08(false)
{
    SystemEventSource1abb50()->AddEventSink(this);
}
