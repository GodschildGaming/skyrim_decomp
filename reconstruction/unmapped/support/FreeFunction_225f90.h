// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function225f90, a_object, a_target, a_count, a_skipDecals, gDecalPrefix225f90, kDecalPrefixLength225f90: GUESS(low)
// NiAVObject, NiNode, NiNode::children, AsNode, NiAVObject::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, ChildArray::operator[], a_index, entries, capacity, firstFree, Slot01, Slot02, unk00, unk08, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class NiNode;

// A partial view of a scene graph object: its name and its node downcast.
class NiAVObject
{
public:
    virtual ~NiAVObject();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual NiNode* AsNode();               // 03

    std::uint8_t unk08[0x8];    // 08
    BSFixedString name;         // 10
    std::uint8_t unk18[0xF8];   // 18
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The node's child list; slots below firstFree are in use.
struct ChildArray
{
    void* unk00;              // 00
    NiAVObject** entries;     // 08
    std::uint16_t capacity;   // 10
    std::uint16_t firstFree;  // 12

    NiAVObject* operator[](std::uint32_t a_index) const { return entries[a_index]; }
};

class NiNode : public NiAVObject
{
public:
    ChildArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "child list offset");

// The text that starts the name of a decal object.
extern const char gDecalPrefix225f90[];
// The length of that text.
constexpr std::size_t kDecalPrefixLength225f90 = 5;

bool Function225f90(NiAVObject* a_object, NiAVObject* a_target, std::uint32_t* a_count, bool a_skipDecals);
