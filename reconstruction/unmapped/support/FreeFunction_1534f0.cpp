// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1534f0 Function1534f0
// CI hash: 0x1534f0 ?Function1534f0@@YAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x14ec040 (unmapped/leaves/Unk14ec040_14ec040.cpp)
#include "FreeFunction_1534f0.h"

// Returns the text of the setting that the table holds for the index.
const char* Function1534f0(std::int32_t a_index)
{
    return g_settings2076760[a_index]->data;
}
