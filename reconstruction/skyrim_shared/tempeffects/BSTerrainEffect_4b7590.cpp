// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; the public Fallout 3 sibling decompilation through the included header; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_f4.cpp:189
// 0x4b7590 BSTerrainEffect::SetFollowNode
// CI hash: 0x4b7590 ?SetFollowNode@BSTerrainEffect@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: BSTerrainEffect::SetFollowNode from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTerrainEffect_4b7590.h"

// Stores the node and, when the target is a fully simulated actor, makes its movement follow the node.
void BSTerrainEffect::SetFollowNode(NiAVObject* a_node)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(hTarget);
    spFollowNode = a_node;

    if (target && target->AsActor() && spFollowNode) {
        Actor* actor = target->AsActor();
        if (actor->GetCurrentProcessType() == kHighProcess) {
            ControllerPointer4b7590 controller(actor->QMovementControllerNPC());
            if (controller) {
                controller->SetNodeFollowing();
                MovementNodeFollowing* following = controller->QueryInterface(g_followerKey324fe98);
                if (following) {
                    following->SetFollowNode(spFollowNode);
                }
            }
        }
    }
}
