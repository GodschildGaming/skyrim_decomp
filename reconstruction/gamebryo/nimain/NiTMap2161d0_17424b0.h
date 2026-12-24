// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and sibling source, momusdigital/fnv_decomp@2b07cb3e, through the included header).
// Code origin: the map class is the one of the merged gamebryo/nimain/NiTMap2161d0; the static object follows this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// NiTMap2161d0: GUESS(low)
// NiTMapBase2161d0::~NiTMapBase2161d0, NiTMap2161d0::~NiTMap2161d0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: NiTMapBase2161d0::~NiTMapBase2161d0 and NiTMap2161d0::~NiTMap2161d0, from the merged gamebryo/nimain/NiTMap2161d0.cpp, shaped like the sibling bodies cited (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
#pragma once

#include "NiTMap2161d0.h"

// The merged header only declares the two destructors; the teardown of the static map contains them.
inline NiTMapBase2161d0::~NiTMapBase2161d0()
{
    RemoveAll();
    NiFree2161d0(hashTable);
}

inline NiTMap2161d0::~NiTMap2161d0()
{
    RemoveAll();
}
