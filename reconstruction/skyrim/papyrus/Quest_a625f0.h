// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Quest::IsStopping: OBSERVED; the name the image registers 0xa625f0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// TESQuest, QUEST_DATA, TestBit: from bsscript/GameFunctions_366a30.h, labelled there
// a_vm, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/GameFunctions_366a30.h"

class VM;

namespace papyrus
{
    class Quest
    {
    public:
        static bool IsStopping(VM* a_vm, std::uint32_t a_stackID, TESQuest* a_self);  // compared: 0xa625f0
    };
}
