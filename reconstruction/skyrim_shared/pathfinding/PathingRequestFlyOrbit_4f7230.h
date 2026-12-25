// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyOrbit: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f7230
// PathingRequestFlyOrbit::PathingRequestFlyOrbit: GUESS(low); the image only has it inlined into the creator
// NiPoint3, NiPoint3::NiPoint3, a_rhs, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_zeroPoint331c458, unk128, unk12C, unk130: GUESS(low)
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "PathingRequestFly_4f50b0.h"

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;

// Presumably a request for a flight path that circles something.
class PathingRequestFlyOrbit : public PathingRequestFly
{
public:
    // The starting settings; what they control is not known.
    PathingRequestFlyOrbit() :
        unk128(0),
        unk12C(6),
        unk130(g_zeroPoint331c458)
    {}

    std::uint32_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    NiPoint3      unk130;  // 130
};
static_assert(offsetof(PathingRequestFlyOrbit, unk128) == 0x128, "PathingRequestFlyOrbit::unk128 offset");
static_assert(offsetof(PathingRequestFlyOrbit, unk130) == 0x130, "PathingRequestFlyOrbit::unk130 offset");
static_assert(sizeof(PathingRequestFlyOrbit) == 0x140, "the allocation size the creator requests");
