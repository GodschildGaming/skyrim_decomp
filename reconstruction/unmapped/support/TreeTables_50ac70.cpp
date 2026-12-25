// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x50ac70 TreeTables_50ac70::~TreeTables_50ac70
// CI hash: 0x50ac70 ??1TreeTables_50ac70@@QEAA@XZ
// Adapted bodies: none.
#include "TreeTables_50ac70.h"

// Clears the two tables, last one first, and then gives back the storage of the array.
TreeTables_50ac70::~TreeTables_50ac70() = default;
