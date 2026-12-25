// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66caf0 BSUIMessageData_66caf0::~BSUIMessageData_66caf0
// CI hash: 0x66caf0 ??_GBSUIMessageData_66caf0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSUIMessageData_66caf0.h"

// Deletes the string the message owns.
BSUIMessageData_66caf0::~BSUIMessageData_66caf0()
{
    delete str;
}
