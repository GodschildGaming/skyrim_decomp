// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1385630 Thread1385630::~Thread1385630
// CI hash: 0x1385630 ??1Thread1385630@@QEAA@XZ
#include "Thread1385630.h"

// Waits for the thread and frees its object.
Thread1385630::~Thread1385630()
{
    if (unk08) {
        WaitForSingleObject(unk08, 0xFFFFFFFF);
        CloseHandle(unk08);
        unk08 = nullptr;
    }
    if (Object1385630* const object = unk00) {
        object->~Object1385630();
        Free1385630(object);
    }
}
