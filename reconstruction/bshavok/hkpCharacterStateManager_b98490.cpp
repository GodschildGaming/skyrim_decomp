// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb98490 hkpCharacterStateManager::~hkpCharacterStateManager
// CI hash: 0xb98490 ??1hkpCharacterStateManager@@UEAA@XZ
// Adapted bodies: none
#include "hkpCharacterStateManager_b98490.h"

// Releases every registered state.
hkpCharacterStateManager::~hkpCharacterStateManager()
{
    for (int i = 0; i < kStateCount; ++i) {
        if (m_states[i]) {
            m_states[i]->RemoveReference();
            m_states[i] = nullptr;
        }
    }
}
