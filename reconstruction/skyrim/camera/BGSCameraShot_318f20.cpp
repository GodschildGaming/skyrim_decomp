// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; F3 sibling cited for resemblance only, its files not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x318f20 BGSCameraShot::Play
// Adapted bodies: none known. The header's NiRefObject::DecRefCount and IncRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened. The origin check reports NiPoint3::operator=, NiRefObject::IncRefCount, NiObject::IsKindOf and TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. HandleFor follows the handle helper of this project's merged unit skyrim/ai/AIProcess_6f2560.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSCameraShot_318f20.h"

// Loads the shot's camera model, restarts its animation, stores the target and sets up the shared shot state.
void BGSCameraShot::Play(TESObjectREFR* targetRef, std::int32_t mode)
{
    if (model.HasValue()) {
        if (RequestModel2(GetModel(), &modelEntry, ModelLoadArgs()) == 0) {
            shotRoot = modelEntry->root;
        }
    }

    NiNode* root = shotRoot.get();
    NiAVObject* firstChild = nullptr;
    if (root != nullptr && root->children._freeIdx > 0) {
        firstChild = root->children._data[0];
    }
    if (CastTo<NiAVObject>(&g_rttiShotRoot331c690, firstChild) == nullptr) {
        shotRoot = nullptr;
    }

    if (shotRoot) {
        NiUpdateData updateData;
        updateData.time = g_animationTime3252a48;
        updateData.flags = 1;
        if (TestBit(data.flags, CAMERA_SHOT_DATA::kStartAtTimeZeroBit)) {
            BSFadeNode::SetControllerFloatFieldRecursive(shotRoot.get(), -g_animationTime3252a48);
        }
        shotRoot->UpdateObjectUpwards(updateData);

        if (hasRotationKeys == -1) {
            NiTimeController* controller = shotRoot->GetController(&g_rttiShotController331ebe8);
            if (controller != nullptr) {
                NiObject* interpolator = controller->GetInterpolator(0);
                AnimInterpolator* keyed = CastTo<AnimInterpolator>(&g_rttiKeyedInterpolator331ebf8, interpolator);
                if (keyed != nullptr) {
                    if (keyed->keyData != nullptr && keyed->keyData->rotationKeyCount != 0) {
                        hasRotationKeys = 1;
                    }
                } else if (NiObject::DynamicCast(&g_rttiSplineInterpolator331ec08, interpolator) != nullptr) {
                    hasRotationKeys = 1;
                }
                if (hasRotationKeys == -1) {
                    hasRotationKeys = 0;
                }
            }
        }
    }

    shotHandle = HandleFor(targetRef);

    switch (mode) {
    case 0:
        g_shotActive31df560 = true;
        g_shotDuration31df56c = g_defaultShotDuration207bea8;
        break;
    case 1:
        g_shotActive31df560 = false;
        break;
    case 2:
        if (data.cameraAction == CAMERA_SHOT_DATA::kZoom) {
            g_shotActive31df560 = true;
            g_shotDuration31df56c = data.minTime > 0.0f ? data.minTime : g_defaultShotDuration207bea8;
        }
        break;
    }
    g_shotEndPoint31df590 = g_pointZero331c458;
    g_shotStartPoint31df580 = g_pointZero331c458;
    g_shotUnk31df564 = 0.0f;
    g_shotUnk31df568 = 0.0f;

    VATSCommand* command = g_vats31a5720->GetCurrentCommand();
    if (command != nullptr && !g_shotSoundPlaying31df561) {
        if ((command->hitData.flags & (HitData::kCritical | HitData::kCriticalOnDeath | HitData::kFatal)) != 0 &&
            data.cameraAction == CAMERA_SHOT_DATA::kHit) {
            g_shotSoundPlaying31df561 = true;
            BSSoundHandle sound;
            BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, kShotEnterSound182d5c0, 0x1A);
            sound.Play();
        }
    } else if (g_shotSoundPlaying31df561 && data.cameraAction != CAMERA_SHOT_DATA::kHit) {
        g_shotSoundPlaying31df561 = false;
        BSSoundHandle sound;
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, kShotExitSound182d5d0, 0x1A);
        sound.Play();
    }
}
