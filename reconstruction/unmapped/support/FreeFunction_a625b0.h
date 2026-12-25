// Source exposure: mixed (the pinned image listing; through TESQuest_1c85c0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the quest class and its flag test come from the included header.
// SPDX-License-Identifier: CC0-1.0
// IsQuestStarting_a625b0, ScriptMachine_a625b0, a_machine, a_stackID, a_quest: GUESS(low)
#pragma once

#include "../../skyrim_shared/quest/TESQuest_1c85c0.h"

class ScriptMachine_a625b0;

bool IsQuestStarting_a625b0(ScriptMachine_a625b0* a_machine, std::uint32_t a_stackID, TESQuest* a_quest);  // compared: 0xa625b0
