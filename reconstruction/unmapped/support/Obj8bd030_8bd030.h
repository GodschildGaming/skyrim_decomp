// Source exposure: mixed (community declarations and the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8bd030, Triangle8bd030, Triangle8bd030::mesh, Triangle8bd030::index, Triangle8bd030::operator==: GUESS(low)
// Location8bd030, Location8bd030::triangle, Location8bd030::position, Checker8bd030, Checker8bd030::Check: GUESS(low)
// Obj8bd030::Function8bd030, goal, checker, chosen, accepted, a_candidate, a_position, a_radius, a_rhs: GUESS(low)
// Checker8bd030::Unk00, Unk01, Unk02, Unk03, Unk04, Unk05: GUESS(low)
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); no other body.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

// A mesh and one triangle index on it.
struct Triangle8bd030
{
    const void* mesh;     // 00
    std::uint16_t index;  // 08

    // Same mesh and same triangle.
    bool operator==(const Triangle8bd030& a_rhs) const
    {
        return mesh == a_rhs.mesh && index == a_rhs.index;
    }
};

// A triangle and a point.
struct Location8bd030
{
    Triangle8bd030 triangle;  // 00
    NiPoint3 position;        // 10
};

// An object whose seventh virtual function accepts or rejects a point.
class Checker8bd030
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool Check(const NiPoint3& a_position, float a_radius);
};

// Holds a goal location, a checker and the point last accepted.
class Obj8bd030
{
public:
    // Stores the candidate's point and returns true if the checker accepts it; otherwise stores the goal point and returns true if
    // the candidate is on the goal triangle; otherwise returns false.
    bool Function8bd030(const Location8bd030& a_candidate);  // compared: 0x8bd030

    Location8bd030 goal;     // 00
    Checker8bd030* checker;  // 20
    NiPoint3 chosen;         // 28
};
static_assert(offsetof(Obj8bd030, checker) == 0x20, "checker at 0x20");
static_assert(offsetof(Obj8bd030, chosen) == 0x28, "accepted point at 0x28");
