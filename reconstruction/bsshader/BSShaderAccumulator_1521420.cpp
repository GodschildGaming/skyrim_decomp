// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1521420 BSShaderAccumulator_1521420::HasPassWithCategoryInRange
// CI hash: 0x1521420 ?HasPassWithCategoryInRange@BSShaderAccumulator_1521420@@QEAA_NII@Z
// Adapted bodies: none
#include "BSShaderAccumulator_1521420.h"

// Asks the batch renderer whether it has a pass whose category lies in the range.
bool BSShaderAccumulator_1521420::HasPassWithCategoryInRange(std::uint32_t a_minPass, std::uint32_t a_maxPass)
{
    return batchRenderer->HasPassWithCategoryInRange(a_minPass, a_maxPass);
}
