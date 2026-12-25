// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h, bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h, from community headers; the room step of the included FreeFunction_125c000.h, from names of the 2013 linker map; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x761050 PlayerCharacter_761050::PopulateGraphNodesToTarget
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x761050 ?PopulateGraphNodesToTarget@PlayerCharacter_761050@@QEAA_NAEAV?$List6b7650@PEAVNode761050@@VBSScrapArrayAllocator@@@@@Z
#include "PlayerCharacter_761050.h"

// Gives a_nodes room, lets the reference's version add its nodes, then appends the held node, if there is one. Returns
// true when it appended that node, otherwise what the reference's version returned.
bool PlayerCharacter_761050::PopulateGraphNodesToTarget(List6b7650<Node761050*, BSScrapArrayAllocator>& a_nodes)
{
    SetAllocSize_ce0c10(&a_nodes, BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_nodes), a_nodes.QAllocSize(),
        kExpectedNodes761050, sizeof(Node761050*));
    bool added = TESObjectREFR_761050::PopulateGraphNodesToTarget(
        reinterpret_cast<BSScrapArray<NiAVObject*>&>(a_nodes));  // the same array under the type that version takes
    if (unk8C8) {
        a_nodes.Append(unk8C8);
        added = true;
    }
    return added;
}
