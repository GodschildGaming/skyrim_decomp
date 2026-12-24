// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyLand: EXE_RTTI STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f6b60. The CrashLogger PDB names the function after a CombatPathBuilderT instance, which that descriptor contradicts
// PathingRequestFlyLand::PathingRequestFlyLand: GUESS(low); inlined here; its separate copy at 0x4f6d00 is compared in the merged unit PathingRequestFlyLand_4f6d00
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_zeroPoint331c458: GUESS(low); a point the engine fills at run time, presumably with zeros
// unk128, unk12C, unk138, unk13C, unk140, a_other: GUESS(low); the members are named by offset, as in the merged unit PathingRequestFlyLand_4f6d00.h
// BSPathingRequest, PathingRequestFly: from PathingRequest_4e3100.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSTDerivedCreator.h"
#include "PathingRequest_4e3100.h"

class NiPoint3
{
public:
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;

// A request for a flight path that ends in a landing.
class PathingRequestFlyLand : public PathingRequestFly
{
public:
    // Starts at the engine's zero point with its other members clear.
    PathingRequestFlyLand() :
        unk128(0),
        unk12C(g_zeroPoint331c458),
        unk138(0),
        unk13C(0),
        unk140(0)
    {
    }

    std::uint32_t unk128;  // 128
    NiPoint3      unk12C;  // 12C
    std::uint32_t unk138;  // 138
    std::uint32_t unk13C;  // 13C
    std::uint8_t  unk140;  // 140
};
static_assert(offsetof(PathingRequestFlyLand, unk128) == 0x128, "PathingRequestFlyLand::unk128 offset");
static_assert(offsetof(PathingRequestFlyLand, unk12C) == 0x12C, "PathingRequestFlyLand::unk12C offset");
static_assert(offsetof(PathingRequestFlyLand, unk138) == 0x138, "PathingRequestFlyLand::unk138 offset");
static_assert(offsetof(PathingRequestFlyLand, unk13C) == 0x13C, "PathingRequestFlyLand::unk13C offset");
static_assert(offsetof(PathingRequestFlyLand, unk140) == 0x140, "PathingRequestFlyLand::unk140 offset");
static_assert(sizeof(PathingRequestFlyLand) == 0x148, "the allocation size the creator requests");
