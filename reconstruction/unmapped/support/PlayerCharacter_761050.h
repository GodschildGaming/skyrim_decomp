// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h, bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h, from community headers; the room step of the included FreeFunction_125c000.h, from names of the 2013 linker map; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// PlayerCharacter_761050: STANDIN EXE_RTTI; partial view of the part of PlayerCharacter (skyrim_shared/actors/PlayerCharacter_69f950.h) that answers the graph calls; that header lacks this function and its node and declares its own array type
// TESObjectREFR_761050: STANDIN EXE_RTTI; partial view of the same part of TESObjectREFR (skyrim_shared/refs/TESObjectREFR_2fd4f0.h), whose array types cannot be used beside this list
// PopulateGraphNodesToTarget: SYMBOLS(tesv-2013-map)
// Node761050, NiAVObject, BSScrapArray, kExpectedNodes761050, unk00, unk8C8, a_nodes, added: GUESS(low)
// List6b7650, Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// ObjectPointer6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// BSTArrayAllocatorFunctor, QAllocSize: from bscore/BSTArray_3aa130.h, labelled there
// BSScrapArrayAllocator: from bscore/BSTArray_4e9760.h, labelled there
// SetAllocSize_ce0c10: from unmapped/support/FreeFunction_125c000.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "FreeFunction_125c000.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

class NiAVObject;
template <class T>
class BSScrapArray;

// How many nodes the list gets room for.
constexpr std::uint32_t kExpectedNodes761050 = 2;

// A scene object that the character holds. That its count is the one of NiRefObject is a guess.
class Node761050 : public NiRefObject
{
};

// The reference's part, with its version of the function.
class TESObjectREFR_761050
{
public:
    bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);  // callee at 0x2fd4f0
};

// The character's part, which adds one more node of its own.
class PlayerCharacter_761050 : public TESObjectREFR_761050
{
public:
    // Gives a_nodes room, lets the reference's version add its nodes, then appends the held node, if there is one. Returns
    // true when it appended that node, otherwise what the reference's version returned.
    bool PopulateGraphNodesToTarget(List6b7650<Node761050*, BSScrapArrayAllocator>& a_nodes);  // compared: 0x761050

    std::uint8_t                    unk00[0x8C8];  // 000
    ObjectPointer6b7650<Node761050> unk8C8;        // 8C8
};
static_assert(offsetof(PlayerCharacter_761050, unk8C8) == 0x8C8, "PlayerCharacter_761050::unk8C8 offset");
