// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's names; the pinned image listing; NG, FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7237c0 AIProcess::KnockExplosion
// Adapted bodies: none known. The origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (CC0-1.0), NiPoint3::operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), NiPoint3::operator*= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90 (MIT) and momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 (CC0-1.0), NiPoint3::Length as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 (CC0-1.0), NiPoint3::Unitize as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 (CC0-1.0), hkVector4::hkVector4 as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22258 (CC0-1.0), and TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "AIProcess_7237c0.h"

#include <cmath>

// Knocks the actor away from an explosion at the location: queued when the task queue is in use,
// pushed through its character controller or thrown into a ragdoll, else staggered.
void AIProcess::KnockExplosion(Actor* actor, const NiPoint3& location, float magnitude)
{
    if (!middleHigh) {
        return;
    }
    if (TaskQueueInterface::ShouldUseTaskQueue()) {
        TaskQueueInterface::GetSingleton()->QueueActorKnockExplosion(actor, location.x, location.y, location.z, magnitude);
    } else if (actor->Function687a40()) {
        ClearMuzzleFlashes();
        NiUpdateData updateData;
        if (!actor->Slot0C5()) {
            bhkCharacterController* controller = actor->GetCharController();
            hkVector4 position;
            controller->GetPositionImpl(position, true);
            NiPoint3 direction = NiPoint3(position) * kHavokToSkyrim - location;
            direction.z = 0.0f;
            direction.Unitize();
            const float scale = magnitude / g_setting20aae90.GetFloat();
            direction *= g_setting20aaef0.GetFloat() * scale;
            controller->Function1065f50(direction, g_setting20aaf08.GetFloat() * scale);
        } else {
            actor->SetKnockState(KNOCK_STATE_ENUM::kExplodeLeadIn);
            if (actor->GetSitSleepState() != SIT_SLEEP_STATE::kNormal) {
                actor->StopInteractingQuick(true);
            }
            UpdateTimeBits();
            NiAVObject* root = actor == PlayerCharacter::singleton ? PlayerCharacter::singleton->GetCurrent3D(false) : actor->Get3D2();
            if (middleHigh->penetrationDetectUtil) {
                middleHigh->penetrationDetectUtil->Function105e8f0(root, actor->GetCollisionFilterInfo().GetGroup());
            }
            actor->Function6c7cb0(-1);
            bool ragdoll = false;
            actor->Function6b7c40(ragdoll);
            if (ragdoll) {
                actor->Get3D2()->SetCollisionLayer(COL_LAYER::kDeadBip);
                RagdollWorldArgs args(actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr);
                actor->Function6b7e60(args);
                bool unk1 = false;
                actor->Function6b7d50(unk1);
                bool unk2 = false;
                actor->Function734b90(unk2);
                actor->SetGraphVariableInt(FixedStrings::GetSingleton()->iGetUpType, 1);
                actor->Function7360d0();
            } else {
                NiAVObject::SetMotionType(root, MotionType::kDynamic, true, false, true);
            }
            updateData.time = 0.0f;
            updateData.flags = 0;
            root->UpdateObjectUpwards(updateData);
            const hkVector4 impulse(location.x * kSkyrimToHavok, location.y * kSkyrimToHavok, location.z * kSkyrimToHavok, 0.0f);
            TESHavokUtilities::AddExplosionImpulse(root, impulse, magnitude, false);
        }
    } else if (actor->race && TestBit(actor->race->unk108, 22) && !actor->Slot099(true) && !actor->Function6a03b0()) {
        if (!actor->currentProcess || actor->currentProcess->Function6f6470() != 9) {
            actor->Function69fc00(magnitude, nullptr);
        }
    }
}
