// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the map follows the matched StaticHashMap template (reconstruction/bscore/StaticHashMap_3253b0.h), with a value that has a destructor of its own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1095950 StaticHashMap_1095950::~StaticHashMap_1095950
// CI hash: 0x1095950 ??1StaticHashMap_1095950@@QEAA@XZ
// Adapted bodies: StaticHashMap_1095950::Clear and Entry::Destroy, from StaticHashMap::Clear and Entry::Destroy (reconstruction/bscore/StaticHashMap_3253b0.h, CC0-1.0); CountedPointer_1095950::~CountedPointer_1095950, from Obj1095a30::~Obj1095a30 (reconstruction/unmapped/support/Obj1095a30.cpp, CC0-1.0).
#include "StaticHashMap_1095950.h"

// Destroys the entries in use and leaves the map empty.
StaticHashMap_1095950::~StaticHashMap_1095950()
{
    Clear();
}
