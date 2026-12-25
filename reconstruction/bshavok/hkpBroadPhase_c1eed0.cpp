// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the bases and the block free come from hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc1eed0 hkpBroadPhase_c1eed0::~hkpBroadPhase_c1eed0
// CI hash: 0xc1eed0 ??1hkpBroadPhase_c1eed0@@UEAA@XZ
// Adapted bodies: none.
#include "hkpBroadPhase_c1eed0.h"

// Deletes the lock when there is one.
hkpBroadPhase_c1eed0::~hkpBroadPhase_c1eed0()
{
    if (m_criticalSection) {
        delete m_criticalSection;
        m_criticalSection = nullptr;
    }
}
