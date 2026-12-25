// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h and bscore/BSTArray_3aa130.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h and the heap of the included bscore/MemoryManager.h, from community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x1ff7e0 NodeInstanceOwner_1ff7e0::CreateNodeInstance
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x1ff7e0 ?CreateNodeInstance@NodeInstanceOwner_1ff7e0@@QEAAPEAVBGSDecalNode_1ff7e0@@PEAVNiNode@@_N@Z
#include "NodeInstanceOwner_1ff7e0.h"

// Makes a decal node from the parent node and the flag, appends a counted pointer to it to the list and returns it.
BGSDecalNode_1ff7e0* NodeInstanceOwner_1ff7e0::CreateNodeInstance(NiNode* a_parent, bool a_skinned)
{
    BGSDecalNode_1ff7e0* const node = new BGSDecalNode_1ff7e0(a_parent, a_skinned);
    nodes.Add(node);
    return node;
}
