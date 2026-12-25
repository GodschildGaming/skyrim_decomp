// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the base class and the pass list come from the merged header of 0x14e7590.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty: EXE_RTTI
// BSWaterShaderProperty::ctor, BSShaderPropertyLightData, lights, lightListFence, activeLightMask, lightListChanged: CRASHLOGGER_PDB(59818@2026.10.24)
// waterFlags, unk8C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWaterShaderProperty_152c530, WaterPlane_ef7430, WaterReference_152c530, LightListStorage_152c530, LightListSize_152c530, LightList_152c530, LightData_152c530: GUESS(low)
// normal, constant, object, data, capacity, size, unk04, unk0C, unk90, unk98, plane, reference, unkB8, passC0, passesC8, ownLightData: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSShaderProperty_14e7590.h"

class BSLight;

struct WaterPlane_ef7430
{
    WaterPlane_ef7430();  // callee at 0xef7430, declared only

    float normal[3];  // 00
    float constant;   // 0C
};
static_assert(sizeof(WaterPlane_ef7430) == 0x10, "plane size");

struct LightListStorage_152c530
{
    LightListStorage_152c530();   // callee at 0xce0cb0, declared only
    ~LightListStorage_152c530();

    BSLight**     data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct LightListSize_152c530
{
    LightListSize_152c530();  // callee at 0xce0970, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct LightList_152c530 : LightListStorage_152c530, LightListSize_152c530
{
    ~LightList_152c530();
};
static_assert(sizeof(LightList_152c530) == 0x18, "light list size");

// BSShaderPropertyLightData with the constructors of its array, which the merged view leaves out.
struct LightData_152c530
{
    LightData_152c530()
    {
        lightListFence = 0xFFFFFFFF;
        activeLightMask = 0;
        lightListChanged = false;
    }

    LightList_152c530 lights;            // 00
    std::uint32_t     lightListFence;    // 18
    std::uint32_t     activeLightMask;   // 1C
    bool              lightListChanged;  // 20
};
static_assert(sizeof(LightData_152c530) == 0x28, "BSShaderPropertyLightData size");

// A counted reference; only the empty start is needed here.
struct WaterReference_152c530
{
    WaterReference_152c530() : object(nullptr) {}
    ~WaterReference_152c530();

    void* object;  // 00
};

// A view of BSWaterShaderProperty: the merged views of that class do not declare its constructor or the types of its members.
class BSWaterShaderProperty_152c530 : public BSShaderProperty
{
public:
    BSWaterShaderProperty_152c530();  // compared: 0x152c530

    std::uint32_t          waterFlags;    // 88
    std::uint32_t          unk8C;         // 8C
    std::uint64_t          unk90;         // 90
    std::uint64_t          unk98;         // 98
    WaterPlane_ef7430      plane;         // A0
    WaterReference_152c530 reference;     // B0
    bool                   unkB8;         // B8
    BSRenderPass*          passC0;        // C0
    RenderPassArray        passesC8;      // C8
    LightData_152c530      ownLightData;  // D8
};
static_assert(offsetof(BSWaterShaderProperty_152c530, plane) == 0xA0, "plane offset");
static_assert(offsetof(BSWaterShaderProperty_152c530, passC0) == 0xC0, "passC0 offset");
static_assert(offsetof(BSWaterShaderProperty_152c530, ownLightData) == 0xD8, "ownLightData offset");
static_assert(sizeof(BSWaterShaderProperty_152c530) == 0x100, "BSWaterShaderProperty size");
