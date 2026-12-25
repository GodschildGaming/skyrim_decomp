// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa625f0 papyrus::Quest::IsStopping
// CI hash: 0xa625f0 ?IsStopping@Quest@papyrus@@SA_NPEAVVM@@IPEAVTESQuest@@@Z
// Adapted bodies: none
#include "Quest_a625f0.h"

// Whether the quest is no longer enabled but still waits for its last stage.
bool papyrus::Quest::IsStopping(VM* a_vm, std::uint32_t a_stackID, TESQuest* a_self)
{
    return !TestBit(a_self->data.flags, QUEST_DATA::kEnabledBit) && TestBit(a_self->data.flags, QUEST_DATA::kStageWaitBit);
}
