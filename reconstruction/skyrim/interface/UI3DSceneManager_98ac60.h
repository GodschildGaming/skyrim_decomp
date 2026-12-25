// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the form follows the twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp), whose header has the classes.
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager_98ac60: CRASHLOGGER_PDB(59818@2026.10.24)
// a_slot, DetachChildFrom, a_child: GUESS(low)
#pragma once

#include "../../unmapped/support/UI3DSceneManager_98abb0.h"

// The merged UI3DSceneManager lacks this member.
class UI3DSceneManager_98ac60 : public UI3DSceneManager
{
public:
    void DetachChildFrom(NiAVObject* a_child, std::int32_t a_slot);  // compared: 0x98ac60
};
