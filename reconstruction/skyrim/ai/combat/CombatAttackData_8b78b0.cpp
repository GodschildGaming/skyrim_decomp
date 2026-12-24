// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8b78b0 CombatAttackData::CombatAttackData
// CI hash: 0x8b78b0 ??0CombatAttackData@@QEAA@XZ
// Adapted bodies: none.
#include "CombatAttackData_8b78b0.h"

// Clears the vectors and the timer; the attack pointer and the two numbers are left unset.
CombatAttackData::CombatAttackData() :
    attackVector(),
    attackTranslation()
{
}
