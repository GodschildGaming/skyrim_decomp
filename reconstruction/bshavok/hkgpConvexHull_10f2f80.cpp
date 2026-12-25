// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10f2f80 hkgpConvexHull::Function10f2f80
// 0x10f2fb0 hkgpConvexHull::Function10f2fb0
// 0x10f34b0 hkgpConvexHull::Function10f34b0
// Adapted bodies: none.
#include "hkgpConvexHull_10f2f80.h"

// Returns the flag at 0x1C6 of the working data.
hkBool hkgpConvexHull::Function10f2f80() const
{
    return impl->unk1C6;
}

// Returns the flag at 0x1C4 of the working data.
hkBool hkgpConvexHull::Function10f2fb0() const
{
    return impl->unk1C4;
}

// Returns a copy of the vector at 0xE0 of the working data.
hkVector4 hkgpConvexHull::Function10f34b0() const
{
    return impl->unk0E0;
}
