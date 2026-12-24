// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing, its RTTI and the message text it prints; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, this author's own unit for 0x10f36d0 (same change), whose CheckIndices reports its error in the same way.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkGskShape: EXE_RTTI
// hkErrStream::hkErrStream, hkOstream::operator<<: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included hkgpConvexHull_10f36d0.h
// hkGskShape::convertVertexIdsToVertices: SYMBOLS(tesv-2013-map)
// hkGskShape::Slot01, kNotWithCacheText1a990c0, kGskSourceFile1a990f0, a_ids, a_count, a_vertices: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "hkgpConvexHull_10f36d0.h"

// The message for a shape that is used with a cache but does not override convertVertexIdsToVertices.
extern const char kNotWithCacheText1a990c0[];  // 0x1a990c0
// The name of the source file the message is reported for.
extern const char kGskSourceFile1a990f0[];  // 0x1a990f0

// guess: the view of a convex shape that the closest-point search works on. It has no data members.
struct hkGskShape
{
    virtual ~hkGskShape();  // 00

    virtual void Slot01() = 0;  // 01
    virtual void convertVertexIdsToVertices(std::uint8_t* a_ids, std::int32_t a_count, hkVector4* a_vertices) const;  // 02, compared: 0x1152ef0
};
static_assert(sizeof(hkGskShape) == 0x8, "hkGskShape size");
