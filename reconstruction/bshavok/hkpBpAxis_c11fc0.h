// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkp3AxisSweep, BpInt, hkpBpNode, hkpBpEndPoint, hkpBpAxis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the nested types the functions use are declared. That the functions belong here is a guess: the step between nodes and the offsets in the table fit hkpBpNode
// minX, maxX, minY, maxY, minZ, maxZ, handle, value, nodeIndex, endPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBpAxis::Functionc11fc0, kAxis, AxisIndex, kAxisX, kAxisY, kAxisZ: GUESS(low); one template for the three functions, which differ only in the axis
// g_members20c6f28: GUESS(low); the image holds six byte offsets into a node, taken here as pointers to its members
// a_nodes, a_newSize, a_newPoints, a_numNew: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// The axes in the order of the offset table.
enum AxisIndex : std::int32_t
{
    kAxisX = 0,
    kAxisY = 1,
    kAxisZ = 2,
};

// Havok's sweep-and-prune broad phase; only the types its axes are made of are declared.
class hkp3AxisSweep
{
public:
    using BpInt = std::uint16_t;

    // One object: the positions of its six end points in the three sorted axes.
    class hkpBpNode
    {
    public:
        BpInt minY;    // 00
        BpInt minZ;    // 02
        BpInt maxY;    // 04
        BpInt maxZ;    // 06
        BpInt minX;    // 08
        BpInt maxX;    // 0A
        void* handle;  // 10
    };
    static_assert(sizeof(hkpBpNode) == 0x18, "hkpBpNode size");

    // One end of an object on one axis; the lowest bit of the value is set for the upper end.
    class hkpBpEndPoint
    {
    public:
        BpInt value;      // 00
        BpInt nodeIndex;  // 02
    };
    static_assert(sizeof(hkpBpEndPoint) == 0x4, "hkpBpEndPoint size");

    // The end points of all objects on one axis, sorted by value.
    class hkpBpAxis
    {
    public:
        // Merges sorted new end points into the axis and tells the nodes where the axis has their end points now.
        // compared for the y axis: 0xc11fc0, for the z axis: 0xc120b0, for the x axis: 0xc121a0
        template <std::int32_t kAxis>
        void Functionc11fc0(hkpBpNode* a_nodes, std::int32_t a_newSize, const hkpBpEndPoint* a_newPoints, std::int32_t a_numNew);

        hkArray<hkpBpEndPoint> endPoints;  // 00
    };
    static_assert(sizeof(hkpBpAxis) == 0x10, "hkpBpAxis size");
};
static_assert(offsetof(hkp3AxisSweep::hkpBpNode, minX) == 0x8, "hkpBpNode::minX offset");
static_assert(offsetof(hkp3AxisSweep::hkpBpNode, maxZ) == 0x6, "hkpBpNode::maxZ offset");
static_assert(offsetof(hkp3AxisSweep::hkpBpEndPoint, nodeIndex) == 0x2, "hkpBpEndPoint::nodeIndex offset");

// The members of a node in the order x, y, z, for each axis the lower end first.
extern hkp3AxisSweep::BpInt hkp3AxisSweep::hkpBpNode::* const g_members20c6f28[];
