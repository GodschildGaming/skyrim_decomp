// Source exposure: mixed (the pinned image listing; run-time type information, CrashLogger PDB names, names and declarations from the sibling decompilation and community declarations through CombatBehaviorSavedData.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadTimer, SaveTimer, LoadTimeStamp, a_buffer, a_value: GUESS(low)
#pragma once

#include "CombatBehaviorSavedData.h"

void LoadTimer(BGSLoadGameBuffer* a_buffer, AITimer& a_value);
void SaveTimer(BGSSaveGameBuffer* a_buffer, AITimer& a_value);
void LoadTimeStamp(BGSLoadGameBuffer* a_buffer, AITimeStamp& a_value);
