// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e4650 MasterFilePathingStreamGetSize4e4650::DoWrite
// CI hash: 0x4e4650 ?DoWrite@MasterFilePathingStreamGetSize4e4650@@QEAA_N_N@Z
// Adapted bodies: none.
#include "MasterFilePathingStreamGetSize4e4650.h"

// Counts the size of a truth value without storing it. Always succeeds.
bool MasterFilePathingStreamGetSize4e4650::DoWrite(bool a_value)
{
    iSize += sizeof(a_value);
    return true;
}
