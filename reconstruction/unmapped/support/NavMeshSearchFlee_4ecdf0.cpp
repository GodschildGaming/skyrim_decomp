// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4ecdf0 NavMeshSearchFlee::NavMeshSearchFlee
// CI hash: 0x4ecdf0 ??0NavMeshSearchFlee@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshSearchFlee_4ecdf0.h"

// Starts the search with the empty base buffers and clears the flee settings.
NavMeshSearchFlee::NavMeshSearchFlee()
    : unk160(nullptr)
    , unk178(0)
    , unk17C(0)
    , unk180(0)
    , unk188(nullptr)
    , unk190(0)
    , unk198(false)
    , unk19C(0)
    , unk1A0(0)
    , unk1A4(0)
{
}
