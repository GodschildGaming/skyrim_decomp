// Source exposure: mixed (community headers; the Fallout New Vegas sibling; the Fallout 3 sibling, named by the origin check only; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectparticle.cpp:1101 (constructor and parameter meanings; no body adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x4ae570 BSTempEffectParticle::ctor
// 0x4ae660 BSTempEffectParticle::ctor
// CI hash: 0x4ae570 ??0BSTempEffectParticle@@QEAA@XZ
// CI hash: 0x4ae660 ??0BSTempEffectParticle@@QEAA@PEAVTESObjectCELL@@MPEBDPEAVNiAVObject@@@Z
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to the files on the Sibling source lines; they were not opened while drafting.
#include "BSTempEffectParticle_4ae570.h"

// Sets up an empty particle effect.
BSTempEffectParticle::BSTempEffectParticle() :
    BSTempEffect(nullptr, 0.0f),
    particleObject(), cloneTask{nullptr}, modelName(nullptr), dynamicCellNode(), translate{g_pointOrigin331c458.x, g_pointOrigin331c458.y, g_pointOrigin331c458.z},
    scale(1.0f), spawnNode(), impactData(nullptr), unkE8(false)
{
    rotate[0][0] = 1.0f;
    rotate[0][1] = 0.0f;
    rotate[0][2] = 0.0f;
    rotate[1][0] = 0.0f;
    rotate[1][1] = 1.0f;
    rotate[1][2] = 0.0f;
    rotate[2][0] = 0.0f;
    rotate[2][1] = 0.0f;
    rotate[2][2] = 1.0f;
    spawnNodeTransform.MakeIdentity();
}

// Sets up a particle effect for a model in a cell and keeps a reference to a_spawnNode, which may be null.
BSTempEffectParticle::BSTempEffectParticle(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, NiAVObject* a_spawnNode) :
    BSTempEffect(a_cell, a_lifetime),
    particleObject(), cloneTask{nullptr}, modelName(a_modelName), dynamicCellNode(), translate{g_pointOrigin331c458.x, g_pointOrigin331c458.y, g_pointOrigin331c458.z},
    scale(1.0f), spawnNode(a_spawnNode), impactData(nullptr), unkE8(false)
{
    rotate[0][0] = 1.0f;
    rotate[0][1] = 0.0f;
    rotate[0][2] = 0.0f;
    rotate[1][0] = 0.0f;
    rotate[1][1] = 1.0f;
    rotate[1][2] = 0.0f;
    rotate[2][0] = 0.0f;
    rotate[2][1] = 0.0f;
    rotate[2][2] = 1.0f;
    spawnNodeTransform.MakeIdentity();
}
