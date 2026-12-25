// Source exposure: mixed (community headers; sibling source through the included NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1055010 Owner1055010::~Owner1055010
// CI hash: 0x1055010 ??1Owner1055010@@QEAA@XZ
// Adapted bodies: none.
#include "Owner1055010_1055010.h"

// Lets go of the Havok object, then of the engine object; the destructors of the two members then find them empty.
Owner1055010::~Owner1055010()
{
    unk08.Release();
    unk00 = nullptr;
}
