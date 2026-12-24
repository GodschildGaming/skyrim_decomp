// Source exposure: mixed (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// hkpMultiSphereTriangleAgent: EXE_RTTI; class name as the image's type descriptor gives it
// hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent, hkpMultiSphereTriangleAgent::Unk_01, hkpMultiSphereTriangleAgent::Unk_02, hkpMultiSphereTriangleAgent::Unk_03, hkpMultiSphereTriangleAgent::Unk_04, hkpMultiSphereTriangleAgent::Unk_05, hkpMultiSphereTriangleAgent::Unk_06, hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete, ContactMgrc880d0, ContactMgrc880d0::Unk_00, ContactMgrc880d0::Unk_01, ContactMgrc880d0::Unk_02, ContactMgrc880d0::Unk_03, ContactMgrc880d0::Unk_04, ContactMgrc880d0::ReleaseContactPoint, contactManager, contactPointIds, kContactPointCount, kNoContactPoint: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_id, i: GUESS(low) STANDIN; placeholder names
// unk08, unk18: GUESS(low); named for their offsets, the code does not touch them
#pragma once

#include <cstdint>

// The object that hands out the contact points; only the slot that gives one back is declared.
class ContactMgrc880d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void ReleaseContactPoint(std::uint16_t a_id, void* a_arg);  // 05
};

class hkpMultiSphereTriangleAgent
{
public:
    static constexpr std::uint32_t kContactPointCount = 8;
    // guess: the id a slot holds when it has no contact point.
    static constexpr std::uint16_t kNoContactPoint = 0xFFFF;

    virtual ~hkpMultiSphereTriangleAgent();  // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06

    // Gives back every contact point that is in use, then deletes the agent.
    virtual void ReleaseContactPointsAndDelete(void* a_arg);  // 07

    std::uint64_t unk08;                                 // 08
    ContactMgrc880d0* contactManager;                        // 10
    std::uint64_t unk18[2];                              // 18
    std::uint16_t contactPointIds[kContactPointCount];    // 28
};
