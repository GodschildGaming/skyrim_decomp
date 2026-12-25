// Near miss: 94.8% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's names as used by merged units; this project's merged units and shared AutoMemContext header; NG, FNV sibling and F3 sibling bodies named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// 0x6f6720 AIProcess::Update3DModel_Impl
#include "include/6f6720/AIProcess_6f6720.h"

// Rebuilds the parts of the actor's 3D that the pending update flags name (skeleton, head and face,
// model, scale), or hands the update to the task queue when that is in use.
void AIProcess::Update3DModel_Impl(Actor* actor)
{
    if (high) {
        AutoMemContext memContext(0x68);
        if (g_modelLoader219e5e8->IsReferenceQueued(actor) && !g_skipFlag32303b3 && !g_flag32303b2) {
            return;
        }
        const std::uint8_t flags = Get3DUpdateFlags();
        if (!flags) {
            return;
        }
        if (TaskQueueInterface::ShouldUseTaskQueue()) {
            TaskQueueInterface::GetSingleton()->QueueUpdate3D(actor);
            return;
        }
        if (flags & kUpdateSkeleton) {
            if (actor != g_actor31df300) {
                GetShadowSceneNode()->UpdateAlwaysRenderObject(actor->Get3D2(), true, true);
                GetShadowSceneNode()->RemoveLightAssociations(nullptr);
            }
            actor->Function17fcd0(nullptr, false);
            actor->Load3D(false);
            if (actor->DoGetMoveModeBits(0x400)) {
                actor->DoSetMoveMode(0);
            }
            if (actor->parentCell) {
                actor->parentCell->AttachReference3D(actor, false);
            }
            actor->Function5d56c0();
        }
        NiAVObject* root = actor->Get3D2();
        if (root) {
            if (flags & (kUpdateHead | kUpdateFace)) {
                if (root->AsNode()) {
                    BSFaceGenNiNode* oldFaceNode = actor->GetFaceNodeSkinned();
                    if (oldFaceNode && oldFaceNode->parent) {
                        SetFaceNodeSkinned(nullptr);
                        BSFaceGenNiNode::Functioneff5f0(oldFaceNode, nullptr);
                        GetShadowSceneNode()->UpdateAlwaysRenderObject(oldFaceNode, true, true);
                        oldFaceNode->parent->DetachChild2(oldFaceNode);
                    }
                }
                TESNPC* npc = static_cast<TESNPC*>(actor->data.objectReference);
                if (flags & kUpdateHead) {
                    npc->Function3c14a0();
                }
                ClearFaceAnimationData();
                NiPointer<BSFaceGenNiNode> faceNode;
                npc->Function3c3b70(faceNode, &high->unk370);
                npc->Function3c3cb0(actor, faceNode);
                if (faceNode) {
                    faceNode->unk15C = actor->CreateRefHandle();
                }
                NiAVObject* root3D = actor->Get3D1(false);
                faceNode->Function14e7f80(root3D);
            }
            if (flags & kUpdateModel) {
                GetShadowSceneNode()->UpdateAlwaysRenderObject(actor->Get3D2(), true, true);
                GetShadowSceneNode()->RemoveLightAssociations(nullptr);
                bool skinUpdate = false;
                if ((flags & kUpdateSkin) && !g_skinUpdate21a3f58) {
                    g_skinUpdate21a3f58 = true;
                    skinUpdate = true;
                }
                actor->Function2eeaa0();
                if (skinUpdate) {
                    g_skinUpdate21a3f58 = false;
                }
                BSFaceGenAnimationData* animationData = actor->GetFaceGenAnimationData();
                if (animationData) {
                    animationData->Function424410(actor->IsDead(false), true);
                    BSFaceGenNiNode* skinnedFaceNode = actor->GetFaceNodeSkinned();
                    if (skinnedFaceNode) {
                        skinnedFaceNode->flags |= 0x100;
                    }
                }
                if (actor->IsRefractive()) {
                    actor->SetRefraction(true, static_cast<ExtraRefractionProperty*>(actor->extraList.GetRefractionProperty())->refraction);
                } else {
                    actor->UpdateAlpha();
                }
                actor->Function672750(actor->Get3D2());
            }
        }
        if (flags & kUpdateScale) {
            actor->SetScale(actor->refScale * 0.01f);
        }
        actor->Get3D1(false)->Function14e81f0(0x28, true, false);
        GetShadowSceneNode()->AttachObject(actor->Get3D2());
        Clear3DUpdateFlags();
    }
}
