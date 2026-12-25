// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: the destructor is adapted from the twin named below; the constructor and the getter are written from their own listings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dd0d0 VDescTable_14dd0d0::~VDescTable_14dd0d0
// CI hash: 0x14dd0d0 ??1VDescTable_14dd0d0@@QEAA@XZ
// 0x14dd680 VDescEntry_14dd0d0::VDescEntry_14dd0d0
// CI hash: 0x14dd680 ??0VDescEntry_14dd0d0@@QEAA@XZ
// 0x14aa440 VDescTable_14dd0d0::GetInvalidEntry
// CI hash: 0x14aa440 ?GetInvalidEntry@VDescTable_14dd0d0@@SAAEBUVDescEntry_14dd0d0@@XZ
// Adapted bodies: the destructor body, from its twin 0x14dd1e0 (reconstruction/unmapped/support/FreeFunction_14dd1e0.cpp).
#include "VDescTable_14dd0d0.h"

// Releases the entries when there are any.
VDescTable_14dd0d0::~VDescTable_14dd0d0()
{
    if (entries) {
        delete[] entries;
        entries = nullptr;
    }
}

// Starts an entry with the shared empty name and no type.
VDescEntry_14dd0d0::VDescEntry_14dd0d0() :
    name(GetEmptyVarName()),
    type(BSScript::TypeInfo::kNone)
{
}

// Returns the shared entry for an index past the described variables, created on first use.
const VDescEntry_14dd0d0& VDescTable_14dd0d0::GetInvalidEntry()
{
    static InvalidEntry_14dd0d0 invalidEntry;
    return invalidEntry.entry;
}
