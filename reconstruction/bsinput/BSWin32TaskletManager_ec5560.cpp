// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec5560 BSWin32TaskletManager_ec5560::Func5_140C3B420
// CI hash: 0xec5560 ?Func5_140C3B420@BSWin32TaskletManager_ec5560@@QEAA_NPEAUTaskletGroup_ec5560@@@Z
// Adapted bodies: none
#include "BSWin32TaskletManager_ec5560.h"

// The wait with no time limit left only clears the event of the last run.
bool BSWin32TaskletManager_ec5560::Func5_140C3B420(TaskletGroup_ec5560* a_group)
{
    EnterCriticalSection(a_group->lock);
    bool opened;
    if (!a_group->active) {
        WaitForSingleObject(a_group->doneEvent, 0);
        a_group->active = true;
        a_group->open = true;
        a_group->unk08 = false;
        a_group->unk42 = false;
        opened = true;
        a_group->startedCount = 0;
        a_group->unk4C = 0;
    } else {
        opened = false;
    }
    LeaveCriticalSection(a_group->lock);
    return opened;
}
