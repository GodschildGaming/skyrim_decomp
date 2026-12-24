// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1521400 BSShaderAccumulator_1521400::HasActivePassIndexInRange
// CI hash: 0x1521400 ?HasActivePassIndexInRange@BSShaderAccumulator_1521400@@QEBA_NII@Z
// Adapted bodies: none
#include "BSShaderAccumulator_1521400.h"

// Asks the batch renderer whether it has an active pass in the index range.
bool BSShaderAccumulator_1521400::HasActivePassIndexInRange(std::uint32_t a_firstPass, std::uint32_t a_lastPass) const
{
    return batchRenderer->HasActivePassIndexInRange(a_firstPass, a_lastPass);
}
