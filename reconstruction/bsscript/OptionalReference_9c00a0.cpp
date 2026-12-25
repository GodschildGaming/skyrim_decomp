// Source exposure: mixed (community declarations, CrashLogger names and a name from the Fallout 4 symbols through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c00a0 OptionalReference_9c00a0::~OptionalReference_9c00a0
// CI hash: 0x9c00a0 ??1OptionalReference_9c00a0@@QEAA@XZ
// Adapted bodies: none.
#include "OptionalReference_9c00a0.h"

// Destroys the value if there is one.
OptionalReference_9c00a0::~OptionalReference_9c00a0()
{
    if (kind == kHoldsReference) {
        value.~NamedReference_9c00a0();
    }
}
