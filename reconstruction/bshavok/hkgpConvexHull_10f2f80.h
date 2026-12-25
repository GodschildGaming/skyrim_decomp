// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull: STANDIN EXE_RTTI; the functions sit among the addresses that CrashLogger names as members of this class and read the same pointer at 0x10
// hkgpConvexHull::Function10f2f80, hkgpConvexHull::Function10f2fb0, hkgpConvexHull::Function10f34b0, hkgpConvexHull::impl: GUESS(low)
// hkgpConvexHullImpl: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); labelled as in bshavok/hkgpAbstractMesh_10f9d70.h; that the hull points to this type is a guess
// hkgpConvexHullImpl::unk000, hkgpConvexHullImpl::unk0E0, hkgpConvexHullImpl::unk0F0, hkgpConvexHullImpl::unk1C4, hkgpConvexHullImpl::unk1C5, hkgpConvexHullImpl::unk1C6: GUESS(low); named after their offsets
// hkBool, hkReferencedObject, hkVector4: from bshavok/hkBool.h, bshavok/hkReferencedObject.h and bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObject.h"
#include "hkVector4.h"

// The working data of a hull; only the members the functions read are named.
struct hkgpConvexHullImpl
{
    std::uint8_t unk000[0xE0];  // 000
    hkVector4 unk0E0;           // 0E0
    std::uint8_t unk0F0[0xD4];  // 0F0
    hkBool unk1C4;              // 1C4
    std::uint8_t unk1C5;        // 1C5
    hkBool unk1C6;              // 1C6
};
static_assert(offsetof(hkgpConvexHullImpl, unk0E0) == 0xE0, "hkgpConvexHullImpl::unk0E0 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C4) == 0x1C4, "hkgpConvexHullImpl::unk1C4 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C6) == 0x1C6, "hkgpConvexHullImpl::unk1C6 offset");

// A convex hull that keeps its working data in a separate object.
class hkgpConvexHull : public hkReferencedObject
{
public:
    hkBool Function10f2f80() const;     // compared: 0x10f2f80
    hkBool Function10f2fb0() const;     // compared: 0x10f2fb0
    hkVector4 Function10f34b0() const;  // compared: 0x10f34b0

    hkgpConvexHullImpl* impl;  // 10
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
