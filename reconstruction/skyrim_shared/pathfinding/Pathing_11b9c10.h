// Source exposure: mixed (community declarations; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Location1abca28, Hit1abca28, Result1abca28, Visitor1abca28: STANDIN GUESS(low); named after the address of the visitor's virtual table
// Function11b9c10, Function11c4560, Function11c6fd0, kPathingMemContext, a_resultOut, a_callback, a_visitor, a_arg1: GUESS(low)
// unk00, unk08, unk10, unk18, Visitor1abca28::location, Visitor1abca28::radius, result, bestDistanceSquared: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
#pragma once

#include <cfloat>
#include <cstdint>

#include "bscore/AutoMemContext.h"

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// guess: where the walk found something; its parts nest, and the gaps at 0A and 14 are only padding.
struct Location1abca28
{
    // Copies field by field.
    Location1abca28& operator=(const Location1abca28& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk08 = a_rhs.unk08;
        return *this;
    }

    void* unk00;          // 00
    std::uint16_t unk08;  // 08
};

// guess: that place and one more value found with it.
struct Hit1abca28
{
    Location1abca28 unk00;  // 00
    std::uint32_t unk10;    // 10
};

// guess: what the walk found.
struct Result1abca28
{
    Hit1abca28 unk00;  // 00
    NiPoint3 unk18;    // 18
};
static_assert(sizeof(Result1abca28) == 0x28, "Result1abca28 size");

// guess: keeps the best result within a radius of a point.
class Visitor1abca28
{
public:
    // Starts with no result.
    Visitor1abca28(const NiPoint3& a_location, float a_radius) :
        location(a_location), radius(a_radius), bestDistanceSquared(FLT_MAX)
    {}

    // Nothing to release.
    virtual ~Visitor1abca28() {}

    NiPoint3 location;          // 08
    float radius;               // 14
    Result1abca28 result;       // 18
    float bestDistanceSquared;  // 40
};
static_assert(sizeof(Visitor1abca28) == 0x48, "Visitor1abca28 size");

void Function11c6fd0();
void Function11c4560(void (*a_callback)(), std::uint64_t a_arg1, const NiPoint3& a_location, float a_radius, Visitor1abca28& a_visitor);

class Pathing
{
public:
    bool Function11b9c10(std::uint64_t a_arg1, const NiPoint3& a_location, float a_radius, Result1abca28& a_resultOut);  // compared: 0x11b9c10
};
