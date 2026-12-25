// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the merged header of 0x4eea10, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x11c7d90 ??0BSNavmeshInfoSearch_11c7d90@@QEAA@XZ
// CI hash: 0x11c8a20 ??0BSPrecomputedNavmeshInfoSearch_11c7d90@@QEAA@XZ
// 0x11c7d90 BSNavmeshInfoSearch_11c7d90::BSNavmeshInfoSearch_11c7d90
// 0x11c8a20 BSPrecomputedNavmeshInfoSearch_11c7d90::BSPrecomputedNavmeshInfoSearch_11c7d90
// Adapted bodies: none
#include "BSNavmeshInfoSearch_11c7d90.h"

// Starts a search over navmesh infos with everything empty.
BSNavmeshInfoSearch_11c7d90::BSNavmeshInfoSearch_11c7d90() :
    unk1F8(0),
    unk200(0),
    unk208(0),
    unk210(0),
    unk218(0),
    unk220(0),
    unk228(0),
    unk234(0)
{
}

// Starts the precomputed form of the search; it adds nothing to the base.
BSPrecomputedNavmeshInfoSearch_11c7d90::BSPrecomputedNavmeshInfoSearch_11c7d90() = default;
