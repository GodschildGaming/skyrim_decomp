// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb66080 hkpCachingShapePhantom::hkpCachingShapePhantom
// CI hash: 0xb66080 ??0hkpCachingShapePhantom@@QEAA@PEAX0I@Z
// Adapted bodies: none.
#include "hkpCachingShapePhantom_b66080.h"

// Builds the object from its arguments.
hkpCachingShapePhantom::hkpCachingShapePhantom(void* a_arg1, void* a_arg2, std::uint32_t a_arg3) :
    hkpShapePhantom(a_arg1, a_arg2),
    orderDirty(false)
{
    unk4C = a_arg3;
}
