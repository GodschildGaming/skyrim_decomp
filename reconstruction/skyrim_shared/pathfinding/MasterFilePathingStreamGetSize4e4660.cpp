// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0x4e4650 (skyrim_shared/pathfinding/MasterFilePathingStreamGetSize4e4650.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x4e4660 MasterFilePathingStreamGetSize4e4660::DoWrite
// CI hash: 0x4e4660 ?DoWrite@MasterFilePathingStreamGetSize4e4660@@QEAA_NC@Z
// Adapted bodies: the compared body, from its twin 0x4e4650 (skyrim_shared/pathfinding/MasterFilePathingStreamGetSize4e4650.cpp, same change).
#include "MasterFilePathingStreamGetSize4e4660.h"

// Counts the size of a signed byte without storing it. Always succeeds.
bool MasterFilePathingStreamGetSize4e4660::DoWrite(std::int8_t a_value)
{
    iSize += sizeof(a_value);
    return true;
}
