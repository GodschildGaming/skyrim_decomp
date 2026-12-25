// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and the merged operation classes in unmapped/support/Operation1390830.h; tables, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1481a20 Object1481a20::~Object1481a20
// CI hash: 0x1481a20 ??1Object1481a20@@UEAA@XZ
// 0x1481ab0 Object1481ab0::~Object1481ab0
// CI hash: 0x1481ab0 ??1Object1481ab0@@UEAA@XZ
// 0x1481fb0 Object1481fb0::~Object1481fb0
// CI hash: 0x1481fb0 ??1Object1481fb0@@UEAA@XZ
// 0x1482bf0 Object1481fb0::`scalar deleting destructor'
// CI hash: 0x1482bf0 ??_GObject1481fb0@@UEAAPEAXI@Z
// Adapted bodies: the three destructors, from Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp)
#include "Object1481a20.h"

// Detaches from the peer first, so that it cannot reach the session while that is destroyed.
Object1481a20::~Object1481a20()
{
    Detach();
}

// The same for the job with two queues, which also forgets unk2150.
Object1481ab0::~Object1481ab0()
{
    Detach();
    unk2150 = nullptr;
}

// The same as the first one, for the job with one queue.
Object1481fb0::~Object1481fb0()
{
    Detach();
}
