// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header BSThreadEvent_ceb2d0.h, which draws on CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecc4e0 GetArchiveManager_ecc4e0
// 0x17b1b50 manager
// CI hash: 0xecc4e0 ?GetArchiveManager_ecc4e0@@YAAEAVArchiveManager@BSResource@@XZ
// CI hash: 0x17b1b50 ??__Fmanager@?1??GetArchiveManager_ecc4e0@@YAAEAVArchiveManager@BSResource@@XZ@YAXXZ
// Adapted bodies: none.
#include "ArchiveManager_ecc4e0.h"

// Builds the manager at the first call and returns it.
extern inline BSResource::ArchiveManager& GetArchiveManager_ecc4e0()
{
    static BSResource::ArchiveManager manager;
    return manager;
}
