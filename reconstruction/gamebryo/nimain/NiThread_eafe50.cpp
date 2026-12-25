// Source exposure: mixed (the game's run-time type names; the pinned image listing; the unit of the deleting form, 0xeb0010).
// Code origin: adapted from reconstruction/unmapped/support/Objeb0010.h in this repository, which has the deleting form; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeafe50 NiThread::~NiThread
// CI hash: 0xeafe50 ??1NiThread@@UEAA@XZ
// Adapted bodies: 0xeafe50 from reconstruction/unmapped/support/Objeb0010.h.
#include "NiThread_eafe50.h"

#include "bscore/Unlockeaca30.h"

// Waits for the thread, then closes its handle and frees the block the object owns.
NiThread::~NiThread()
{
    Functioneaef50();
    unk18 = nullptr;
    if (threadHandle) {
        CloseHandle(threadHandle);
    }
    threadHandle = nullptr;
    unk08 = 0;
    Unlockeaca30::Functioneaca30(ownedBlock);
}
