// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGskfAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpGskManifold, Point, unk00, id, unk04, RemovePoint, numContactPoints, unk03, points, unk10, manifold: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpGskfAgent (hkpGskBaseAgent, hkpIterativeLinearCastAgent, hkpCollisionAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The contact points of two convex shapes.
struct hkpGskManifold
{
    struct Point
    {
        std::uint16_t unk00;       // 00
        std::uint16_t id;          // 02
        std::uint8_t  unk04[0x4];  // 04
    };

    void RemovePoint(std::int32_t a_index);  // callee at 0xc9a2a0

    std::uint8_t unk00[0x2];        // 00
    std::uint8_t numContactPoints;  // 02
    std::uint8_t unk03;             // 03
    Point        points[1];         // 04
};

class hkpGskfAgent : public hkReferencedObject
{
public:
    virtual void RemovePoint(std::uint16_t a_contactPointId);

    std::uint8_t   unk10[0x30];  // 10
    hkpGskManifold manifold;     // 40
};
