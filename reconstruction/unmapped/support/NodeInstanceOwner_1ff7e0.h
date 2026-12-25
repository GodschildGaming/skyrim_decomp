// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h and bscore/BSTArray_3aa130.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h and the heap of the included bscore/MemoryManager.h, from community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// NodeInstanceOwner_1ff7e0: GUESS(low) STANDIN; the object that keeps the list, of which only what the function uses is declared
// BGSDecalNode_1ff7e0: STANDIN EXE_RTTI; partial view of BGSDecalNode (skyrim_shared/tempeffects/BGSDecalNode.h), which lacks this constructor and declares its own array type
// CreateNodeInstance: GUESS(low); the name that header gives the function, which it declares with a pointer where this takes a flag
// unk00, unk10, nodes, node, a_parent, a_skinned, a_size: GUESS(low)
// NiNode: EXE_RTTI
// List6b7650, Add: from unmapped/support/List6b7650.h, labelled there
// ObjectPointer6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

class NiNode;

// The decal node that is made.
class BGSDecalNode_1ff7e0 : public NiRefObject
{
public:
    BGSDecalNode_1ff7e0(NiNode* a_parent, bool a_skinned);  // callee at 0x203170, not reconstructed here

    // Takes the memory from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk10[0x138];  // 10
};
static_assert(sizeof(BGSDecalNode_1ff7e0) == 0x148, "BGSDecalNode_1ff7e0 size");

// The object that keeps the list.
class NodeInstanceOwner_1ff7e0
{
public:
    // Makes a decal node from the parent node and the flag, appends a counted pointer to it to the list and returns it.
    BGSDecalNode_1ff7e0* CreateNodeInstance(NiNode* a_parent, bool a_skinned);  // compared: 0x1ff7e0

    std::uint8_t unk00[0x48];                                                             // 00
    List6b7650<ObjectPointer6b7650<BGSDecalNode_1ff7e0>, BSTArrayHeapAllocator> nodes;  // 48
};
static_assert(offsetof(NodeInstanceOwner_1ff7e0, nodes) == 0x48, "NodeInstanceOwner_1ff7e0::nodes offset");
