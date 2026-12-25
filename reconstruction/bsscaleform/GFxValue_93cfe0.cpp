// Source exposure: mixed (community headers; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x93cfe0 GFxValue_93cfe0::SetUndefined
// CI hash: 0x93cfe0 ?SetUndefined@GFxValue_93cfe0@@QEAAXXZ
// Adapted bodies: none.
#include "GFxValue_93cfe0.h"

// Empties the value.
void GFxValue_93cfe0::SetUndefined()
{
    ReleaseManagedValue();
    type = kUndefined;
}
