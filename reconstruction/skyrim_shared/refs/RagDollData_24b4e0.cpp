// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:67
// 0x24b4e0 RagDollData::UpdateDataFromReference
// CI hash: 0x24b4e0 ?UpdateDataFromReference@RagDollData@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: UpdateDataFromReference follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "RagDollData_24b4e0.h"
// Refreshes the bone data from the current scene of the reference; true when every stored bone was found again.
bool RagDollData::UpdateDataFromReference(TESObjectREFR* a_reference)
{
    std::uint32_t boneIndex = 0;
    bool success = true;
    if (a_reference && a_reference->Get3D2())
    {
        NiAVObject* object = a_reference->Get3D2();
        NiNode* node = object ? object->IsNode() : nullptr;
        if (a_reference->AsActor())
        {
            // The first child of an actor's scene carries the rotation of the whole body.
            NiAVObject* root = a_reference->Get3D2();
            NiNode* actorNode = root ? root->IsNode() : nullptr;
            NiAVObject* body = actorNode ? actorNode->GetChildAt(0) : nullptr;
            if (body)
            {
                body->m_kLocal.m_Rotate.ToEulerAnglesXYZ(bip01Rot.x, bip01Rot.y, bip01Rot.z);
            }
        }
        if (!boneCount)
        {
            CreateData(a_reference);
        }
        if (boneCount)
        {
            success = UpdateBones(node, boneIndex, false);
        }
        if (!success)
        {
            CreateData(a_reference);
        }
    }
    return boneIndex == boneCount && success;
}
