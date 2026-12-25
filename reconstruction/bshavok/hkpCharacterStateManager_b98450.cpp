// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb98450 hkpCharacterStateManager_b98450::hkpCharacterStateManager_b98450
// CI hash: 0xb98450 ??0hkpCharacterStateManager_b98450@@QEAA@XZ
// Adapted bodies: none.
#include "hkpCharacterStateManager_b98450.h"

// Starts with no state registered.
hkpCharacterStateManager_b98450::hkpCharacterStateManager_b98450()
{
    for (int i = 0; i < kNumStates; ++i) {
        registeredState[i] = nullptr;
    }
}
