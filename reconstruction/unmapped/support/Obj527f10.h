// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj527f10, Obj527f10::Function527f10, a_position: GUESS(low); the offsets used agree with TESWaterObject's community layout, the owner is not proved
// NiPlane, NiPlane::normal, NiPlane::constant: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// plane, reflections, displacement, waterHeight, displacementGeometry, reflectPlane: GUESS(low); the names follow the members at these offsets of TESWaterObject, TESWaterReflections and TESWaterDisplacement in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), here on stand-in types
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); the method adapts none.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// WaterDisplacement527f10, WaterReflections527f10, WaterShaderProperty527f10: GUESS(low) STANDIN
// unk00, unk1C, unkAC, unk10, unk20, data, property, translate, geometry, shape, g_updateData, NiRTTI_BSWaterShaderProperty: GUESS(low)
#pragma once

#include "bsshader/BSGeometry_1560ae0.h"

#include <cstddef>
#include <cstdint>

// A plane: a normal and a distance constant.
struct NiPlane
{
    NiPoint3 normal;  // 00
    float constant;   // 0C
};

// Reflection data, taken to be a water object's, as far as this unit needs it.
struct WaterReflections527f10
{
    std::uint8_t unk00[0x14];  // 00
    NiPlane reflectPlane;      // 14
};

// Displacement data, taken to be a water object's, as far as this unit needs it.
struct WaterDisplacement527f10
{
    std::uint8_t unk00[0x18];           // 00
    float waterHeight;                  // 18
    std::uint8_t unk1C[0x0C];           // 1C
    NiAVObject* displacementGeometry;   // 28
};

// The water shader property, as far as this unit needs it.
class WaterShaderProperty527f10 : public NiObject
{
public:
    std::uint8_t unk10[0x9C];  // 10
    float unkAC;               // AC
};

extern const NiRTTI NiRTTI_BSWaterShaderProperty;
extern NiUpdateData g_updateData;

class Obj527f10
{
public:
    void Function527f10(const NiPoint3& a_position);  // compared: 0x527f10

    std::uint8_t unk00[0x10];                 // 00
    NiPlane plane;                            // 10
    std::uint8_t unk20[0x20];                 // 20
    WaterReflections527f10* reflections;      // 40
    WaterDisplacement527f10* displacement;    // 48
};
static_assert(offsetof(Obj527f10, displacement) == 0x48, "displacement offset");
