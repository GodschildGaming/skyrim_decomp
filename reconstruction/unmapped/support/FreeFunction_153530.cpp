// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x153530 Function153530
// CI hash: 0x153530 ?Function153530@@YAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x14ec040 (unmapped/leaves/Unk14ec040_14ec040.cpp)
#include "FreeFunction_153530.h"

// Returns the text of the setting that the table holds for the index.
const char* Function153530(std::int32_t a_index)
{
    return g_settings20767d0[a_index]->data;
}
