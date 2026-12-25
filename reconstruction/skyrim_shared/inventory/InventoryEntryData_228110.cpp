// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228110 InventoryEntryData_228110::~InventoryEntryData_228110
// CI hash: 0x228110 ??1InventoryEntryData_228110@@QEAA@XZ
// Adapted bodies: none
#include "InventoryEntryData_228110.h"

// Empties the list before it is deleted.
InventoryEntryData_228110::~InventoryEntryData_228110()
{
    if (extraLists) {
        extraLists->RemoveAll(nullptr, nullptr);
    }
    if (extraLists) {
        delete extraLists;
        extraLists = nullptr;
    }
}
