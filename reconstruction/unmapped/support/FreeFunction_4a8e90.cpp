// Source exposure: mixed (repo unit TESParameters_4a8dc0; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table types come from that unit
// SPDX-License-Identifier: CC0-1.0
// 0x4a8e90 Function4a8e90
// CI hash: 0x4a8e90 ?Function4a8e90@@YA_NAEBVTESParameters@@I@Z
// Adapted bodies: none
#include "FreeFunction_4a8e90.h"

// Says whether a parameter of the function is one of the text kinds.
bool Function4a8e90(const TESParameters& parameters, std::uint32_t paramIndex)
{
    if (paramIndex < g_scriptFunctions[parameters.functionIndex].numParams) {
        switch (g_scriptFunctions[parameters.functionIndex].params[paramIndex].paramType) {
        case kStringParamType:
        case kVariableNameParamType:
            return true;
        }
    }
    return false;
}
