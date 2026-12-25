// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included shared header).
// Code origin: adapted from the merged twin unmapped/support/BGSProcedureFindExecState_4692a0.cpp (0x4692a0), checked against the pinned image listing; the rest is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x478cb0 BGSProcedureOrbitExecState::LoadGame
// CI hash: 0x478cb0 ?LoadGame@BGSProcedureOrbitExecState@@QEAAXPEAUFindLoadBuffer@@PEAX@Z
// Adapted bodies: the object part of the compared body, from its twin 0x4692a0 (reconstruction/unmapped/support/BGSProcedureFindExecState_4692a0.cpp)
#include "BGSProcedureOrbitExecState_478cb0.h"

// Reads the first flag, the target when one was saved and the second flag, and drops the shared object.
void BGSProcedureOrbitExecState::LoadGame(FindLoadBuffer* a_buf, void* a_unused)
{
    (void)a_unused;
    a_buf->LoadDataEndian(&flag18, 1u, 1u);
    bool hasObject;
    a_buf->LoadDataEndian(&hasObject, 1u, 1u);
    if (hasObject) {
        FindFixedString typeName;
        a_buf->LoadFixedString(&typeName);

        FindFactoryObject* object = nullptr;
        FindFactoryMap* factories = GetFindFactoryMap();
        FindFactoryCreator* creator = nullptr;
        if (factories->FindCreator(typeName, creator) && creator != nullptr) {
            object = creator->CreateObject();
        }
        object->LoadGame(a_buf);
        target08 = object;
    }
    a_buf->LoadDataEndian(&flag19, 1u, 1u);
    unk10.Reset();
}
