// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0x4e4650 (skyrim_shared/pathfinding/MasterFilePathingStreamGetSize4e4650.h, same change).
// SPDX-License-Identifier: CC0-1.0
// DoWrite: CRASHLOGGER_PDB(59818@2026.10.24); the name of the merged overload at 0x4e4700
// MasterFilePathingStreamGetSize4e4670, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "MasterFilePathingStreamGetSize_4e4700.h"

// The merged MasterFilePathingStreamGetSize lacks this overload.
// guess: the owner is that class, because the function lies in a row of size counters that ends with its member at 0x4e4700.
// guess: the parameter type; the compared code shows only that one byte is counted.
class MasterFilePathingStreamGetSize4e4670 : public MasterFilePathingStreamGetSize
{
public:
    bool DoWrite(std::uint8_t a_value);  // compared: 0x4e4670
};
