// Source exposure: mixed (the pinned image listing and its run-time type information; through the included Havok headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array teardown follows HitArray1061760 in unmapped/support/hkpAllRayHitCollector_1061760.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc08a0 hkParserBuffer::~hkParserBuffer
// CI hash: 0xcc08a0 ??1hkParserBuffer@@UEAA@XZ
// Adapted bodies: CharArraycc08a0::~CharArraycc08a0, from HitArray1061760::~HitArray1061760 (reconstruction/unmapped/support/hkpAllRayHitCollector_1061760.h).
#include "hkParserBuffer_cc08a0.h"

// Lets go of the source; the characters go with the array.
hkParserBuffer::~hkParserBuffer()
{
    unk30->RemoveReference_aa2770();
}
