// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0x4e4650 (skyrim_shared/pathfinding/MasterFilePathingStreamGetSize4e4650.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x4e4670 MasterFilePathingStreamGetSize4e4670::DoWrite
// CI hash: 0x4e4670 ?DoWrite@MasterFilePathingStreamGetSize4e4670@@QEAA_NE@Z
// Adapted bodies: the compared body, from its twin 0x4e4650 (skyrim_shared/pathfinding/MasterFilePathingStreamGetSize4e4650.cpp, same change).
#include "MasterFilePathingStreamGetSize4e4670.h"

// Counts the size of an unsigned byte without storing it. Always succeeds.
bool MasterFilePathingStreamGetSize4e4670::DoWrite(std::uint8_t a_value)
{
    iSize += sizeof(a_value);
    return true;
}
