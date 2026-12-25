// Source exposure: mixed (the executable's run-time type information; community headers; CrashLogger PDB names through the included BhkNiCollisionObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f81a0 HavokLink::~HavokLink
// CI hash: 0x2f81a0 ??1HavokLink@@UEAA@XZ
// Adapted bodies: none.
#include "HavokLink_2f81a0.h"

// Calls 0x1047f70 on the wrapper with no node, which presumably unties it, then lets go of it.
HavokLink::~HavokLink()
{
    if (unk10) {
        unk10->Function1047f70(nullptr, false);
        unk10 = nullptr;
    }
}
