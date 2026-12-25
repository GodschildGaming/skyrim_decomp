// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1d2f0 GASActionBufferData::`scalar deleting destructor'
// CI hash: 0xd1d2f0 ??_GGASActionBufferData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GASActionBufferData_d1d2f0.h"

// Gives the block of actions back to the global heap, if there is one.
inline GASActionBufferData::~GASActionBufferData()
{
    if (buffer) {
        g_globalHeap3275ae0->Free(buffer);
    }
}

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
GASActionBufferData::GASActionBufferData() {}
