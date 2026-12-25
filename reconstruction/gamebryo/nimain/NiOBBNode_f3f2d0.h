// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_3_o2.cpp:314
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_5_o2.cpp:234
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niobbnode.cpp:28
// Adapted bodies: HasChildren of momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
// NiOBBNode, NiOBBLeaf, HasChildren: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TestCollision, FindCollisions, FindIntersections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_box, m_pLeft, m_pRight, m_uiChangeStamp: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsLeaf, UpdateBox, TestChild: GUESS(low) STANDIN
#pragma once

#include "NiAVObject_f23b90.h"
#include "NiOBBox_f4e330.h"

// An inner node of a tree of oriented boxes.
class NiOBBNode
{
public:
    virtual ~NiOBBNode();         // 00
    virtual bool IsLeaf() const;  // 01, false here
    virtual bool TestCollision(NiOBBNode* a_other, NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0,
        std::uint32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1);  // 02
    virtual int FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root0, NiOBBRoot* a_root1, NiAVObject* a_object0,
        NiAVObject* a_object1, std::uint32_t a_depth0, std::uint32_t a_depth1, std::int32_t a_stamp0,
        std::int32_t a_stamp1, void* a_results);  // 03
    virtual int FindIntersections(const NiPoint3& a_origin, const NiPoint3& a_direction, void* a_pick, void* a_results,
        NiAVObject* a_object, std::int32_t a_stamp);  // 04

    bool HasChildren() const { return m_pLeft || m_pRight; }

    // Moves the box along with the object, once per change of the object's transform.
    void UpdateBox(const NiAVObject* a_object, std::int32_t a_stamp)
    {
        if (a_stamp != m_uiChangeStamp)
        {
            m_box.Transform(a_object->m_kWorld);
            m_uiChangeStamp = a_stamp;
        }
    }

    NiOBBox      m_box;            // 08
    NiOBBNode*   m_pLeft;          // 88
    NiOBBNode*   m_pRight;         // 90
    std::int32_t m_uiChangeStamp;  // 98
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");

// A node with a single triangle.
class NiOBBLeaf : public NiOBBNode
{
public:
    // Tests this leaf against one child of the other tree.
    bool TestChild(NiOBBNode* a_child, NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0,
        std::uint32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1)
    {
        return TestCollision(a_child, a_object0, a_object1, a_depth0, a_depth1, a_stamp0, a_stamp1);
    }

    bool TestCollision(NiOBBNode* a_other, NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0,
        std::uint32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1) override;  // 02
};
