// Source exposure: mixed (sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit for 0xaa6930 (bshavok/FreeFunction_aa6930) and the sibling body it follows; the entry size differs.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, getSizeInBytesFor: CRASHLOGGER_PDB(59818@2026.10.24); the name the symbols give the like function at 0xaa6930, used here by analogy
// HandleIntMapSize_c6bee0, a_numKeys: GUESS(low) STANDIN; the map class is not identified
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:32
#pragma once

#include "HandleIntMap_c6be50.h"

class HandleIntMapSize_c6bee0 : public HandleIntMapStorage_c6be50
{
public:
    static int getSizeInBytesFor(int a_numKeys);
};
