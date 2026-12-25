// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbNode, hkbModifierList: EXE_RTTI STANDIN; only what these functions need is declared
// NodeVisitor, Functionaeef80, Unk17, unk10, modifiers: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbModifierList (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbNode;

class NodeVisitor
{
public:
    void Functionaeef80(hkbNode* a_node, void* a_arg2);
};

class hkbModifierList : public hkReferencedObject
{
public:
    virtual void Unk17(NodeVisitor& a_visitor, void* a_arg2);

    std::uint8_t      unk10[0x40];  // 10
    hkArray<hkbNode*> modifiers;    // 50
};
