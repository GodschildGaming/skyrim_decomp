// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB layout hint through hkStringPtr_aa7850.h; the pinned image listing and its RTTI).
// Code origin: reconstructed from the pinned image listing; the error report follows the matched 0x1153fd0 (reconstruction/unmapped/support/FreeFunction_1153fd0.cpp) and the stream declarations follow reconstruction/bshavok/hkpEaseConstraintsAction_c40f70.h of pull request 4026 at 4b3b83bc1a (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull: EXE_RTTI STANDIN; CrashLogger names 0x10f34f0 as its member and the same object is passed to its getDimensions and to the other two functions
// hkgpConvexHull::Function10f34f0, hkgpConvexHull::Function10f4190, hkgpConvexHull::Function10f4270, hkgpConvexHull::impl: GUESS(low)
// hkgpConvexHullImpl: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; labelled as in bshavok/hkgpAbstractMesh_10f9d70.h; the name is known from other functions, that the hull points to this type is a guess
// hkgpConvexHullImpl::unk000, hkgpConvexHullImpl::unk068, hkgpConvexHullImpl::unk06C, hkgpConvexHullImpl::unk1B0, hkgpConvexHullImpl::unk1B4, hkgpConvexHullImpl::unk1B8, hkgpConvexHullImpl::unk1C0, hkgpConvexHullImpl::unk1C4, hkgpConvexHullImpl::unk1C5, hkgpConvexHullImpl::unk1C6: GUESS(low)
// g_text1a97698, g_text1a976b0, g_text1a97700, g_text1a97790, g_text1a977b0: GUESS(low)
// hkOstream, hkErrStream, hkError, g_hkError: from bshavok/Objcc6720_cc6720.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objcc6720_cc6720.h"

extern const char g_text1a97698[];
extern const char g_text1a976b0[];
extern const char g_text1a97700[];
extern const char g_text1a97790[];
extern const char g_text1a977b0[];

// The working data of the hull; only the members the functions read are named.
struct hkgpConvexHullImpl
{
    std::uint8_t unk000[0x68];   // 000
    std::int32_t unk068;         // 068
    std::uint8_t unk06C[0x144];  // 06C
    float unk1B0;                // 1B0
    float unk1B4;                // 1B4
    std::uint8_t unk1B8[0x8];    // 1B8
    std::uint32_t unk1C0;        // 1C0
    bool unk1C4;                 // 1C4
    std::uint8_t unk1C5;         // 1C5
    bool unk1C6;                 // 1C6
};
static_assert(offsetof(hkgpConvexHullImpl, unk068) == 0x68, "hkgpConvexHullImpl::unk068 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1B0) == 0x1B0, "hkgpConvexHullImpl::unk1B0 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1B4) == 0x1B4, "hkgpConvexHullImpl::unk1B4 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C0) == 0x1C0, "hkgpConvexHullImpl::unk1C0 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C4) == 0x1C4, "hkgpConvexHullImpl::unk1C4 offset");
static_assert(offsetof(hkgpConvexHullImpl, unk1C6) == 0x1C6, "hkgpConvexHullImpl::unk1C6 offset");

class hkgpConvexHull : public hkReferencedObject
{
public:
    std::int32_t Function10f34f0() const;  // compared: 0x10f34f0
    float Function10f4190() const;         // compared: 0x10f4190
    float Function10f4270() const;         // compared: 0x10f4270

    hkgpConvexHullImpl* impl;  // 10
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
