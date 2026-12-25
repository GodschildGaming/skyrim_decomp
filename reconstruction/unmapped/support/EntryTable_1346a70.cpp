// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1346a70 EntryTable_1346a70::~EntryTable_1346a70
// CI hash: 0x1346a70 ??1EntryTable_1346a70@@QEAA@XZ
// Adapted bodies: none.
#include "EntryTable_1346a70.h"

// Lets the entries finish, then destroys what is left of them and the two buffers.
EntryTable_1346a70::~EntryTable_1346a70()
{
    ReleaseEntries1347c00();
}
