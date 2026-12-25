// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject_108cad0: STANDIN EXE_RTTI; the merged BhkBlendCollisionObject does not declare its LinkObject
// bhkBlendCollisionObject_108cad0::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCollisionObject_108cad0: STANDIN EXE_RTTI; the merged header has no class for this level
// bhkCollisionObject_108cad0::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24); thunk_bhkNiCollisionObject::LinkObject_140DC5830 there
// BlendLayerDefaults, g_blendLayerDefaults, unk0, unk4, unk28, unk2C, unk30: GUESS(low)
#pragma once

#include "bshavok/BhkNiCollisionObject.h"

// guess: two blend settings that a collision object starts with, one pair for each of 32 values.
struct BlendLayerDefaults
{
    float unk0;  // 0
    float unk4;  // 4
};
static_assert(sizeof(BlendLayerDefaults) == 0x8, "BlendLayerDefaults size");

extern const BlendLayerDefaults g_blendLayerDefaults[32];  // 0x20d2260

class bhkCollisionObject_108cad0 : public BhkNiCollisionObject
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, callee at 0x105cd70
};

// A collision object that blends between keyframed and simulated motion.
class bhkBlendCollisionObject_108cad0 : public bhkCollisionObject_108cad0
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, compared: 0x108cad0

    float        unk28;        // 28
    float        unk2C;        // 2C
    std::uint8_t unk30[0x18];  // 30
};
static_assert(offsetof(bhkBlendCollisionObject_108cad0, unk28) == 0x28, "bhkBlendCollisionObject_108cad0::unk28 offset");
static_assert(sizeof(bhkBlendCollisionObject_108cad0) == 0x48, "the size of the merged class");
