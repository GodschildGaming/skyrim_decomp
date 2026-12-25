// Source exposure: mixed (the pinned image listing; through TESQuest_1c85c0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the quest class and its flag test come from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0xa62580 IsQuestRunning_a62580
// CI hash: 0xa62580 ?IsQuestRunning_a62580@@YA_NPEAVScriptMachine_a62580@@IPEAVTESQuest@@@Z
// Adapted bodies: none.
#include "FreeFunction_a62580.h"

// Tells a script whether the quest runs: it is enabled and has finished its start.
bool IsQuestRunning_a62580(ScriptMachine_a62580* /*a_machine*/, std::uint32_t /*a_stackID*/, TESQuest* a_quest)
{
    return a_quest->HasFlagBit(0) && !a_quest->HasFlagBit(7) && a_quest->ptr248 == nullptr;
}
