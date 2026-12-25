// Source exposure: mixed (community declarations; sibling source through the included shared header; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the table is the one in bscore/PointerTable4b4c10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, BSTempEffect, BSTempEffectSPG: STANDIN EXE_RTTI; class names and bases from the image
// BSTempEffect::~BSTempEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectSPG::~BSTempEffectSPG, data, spg3D, BGSShaderParticleGeometryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_effectTable20b2f28, unk10: GUESS(low); what the table holds is a guess
// PointerTable4b4c10, NiPointer, NiRefObject: from bscore/PointerTable4b4c10.h and gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/PointerTable4b4c10.h"
#include "gamebryo/nimain/NiPointer.h"

class BGSShaderParticleGeometryData;

class NiObject : public NiRefObject
{
};

class NiAVObject : public NiObject
{
};

class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;  // callee at 0x4a98e0

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSPG : public BSTempEffect
{
public:
    ~BSTempEffectSPG() override;  // compared: 0x4b4c10

    BGSShaderParticleGeometryData* data;   // 30
    NiPointer<NiAVObject>          spg3D;  // 38
};
static_assert(offsetof(BSTempEffectSPG, data) == 0x30, "BSTempEffectSPG::data offset");
static_assert(offsetof(BSTempEffectSPG, spg3D) == 0x38, "BSTempEffectSPG::spg3D offset");

// The effects by the geometry data they were made from.
extern PointerTable4b4c10<BGSShaderParticleGeometryData*, BSTempEffectSPG*> g_effectTable20b2f28;
