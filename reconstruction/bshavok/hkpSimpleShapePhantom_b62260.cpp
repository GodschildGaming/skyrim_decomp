// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb62260 hkpSimpleShapePhantom::hkpSimpleShapePhantom
// CI hash: 0xb62260 ??0hkpSimpleShapePhantom@@QEAA@PEAX0I@Z
// Adapted bodies: none.
#include "hkpSimpleShapePhantom_b62260.h"

// Builds the object from its arguments.
hkpSimpleShapePhantom::hkpSimpleShapePhantom(void* a_arg1, void* a_arg2, std::uint32_t a_arg3) :
    hkpShapePhantom(a_arg1, a_arg2),
    orderDirty(false)
{
    unk4C = a_arg3;
}
