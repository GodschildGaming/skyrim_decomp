// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names through the included hkpSphereShape.h; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged 0xcc7520 (unmapped/support/FreeFunction_cc7520)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListShape: EXE_RTTI STANDIN; the function is in slot 0x0B of its vftable
// hkpShapeContainer: EXE_RTTI STANDIN; the second base, at 0x28. Its other virtual functions are left out
// hkpConvexShape, GetNumCollisionSpheresImpl: from hkpSphereShape.h, labelled there
// hkArray, _data, _size: from hkArray.h, labelled there
// unk30, childShapes, total, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpSphereShape.h"

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer
{
public:
    std::int32_t GetNumCollisionSpheresImpl() override;  // 0B

    std::uint8_t             unk30[0x38];  // 30
    hkArray<hkpConvexShape*> childShapes;  // 68
};
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "childShapes offset");
