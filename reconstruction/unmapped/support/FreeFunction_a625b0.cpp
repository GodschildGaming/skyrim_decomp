// Source exposure: mixed (the pinned image listing; through TESQuest_1c85c0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the quest class and its flag test come from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0xa625b0 IsQuestStarting_a625b0
// CI hash: 0xa625b0 ?IsQuestStarting_a625b0@@YA_NPEAVScriptMachine_a625b0@@IPEAVTESQuest@@@Z
// Adapted bodies: none.
#include "FreeFunction_a625b0.h"

// Tells a script whether the quest is enabled but has not finished its start.
bool IsQuestStarting_a625b0(ScriptMachine_a625b0* /*a_machine*/, std::uint32_t /*a_stackID*/, TESQuest* a_quest)
{
    return a_quest->HasFlagBit(0) && (a_quest->HasFlagBit(7) || a_quest->ptr248 != nullptr);
}
