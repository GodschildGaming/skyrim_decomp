// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling and the community layouts; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_5_o2.cpp:776
// SceneGraph, BSSceneGraph: EXE_RTTI
// GetFarDistance, cameraFOV, customNearDistance, customFarDistance, useCustomNear, useCustomFar, TES, interiorCell, sky, Sky, mode, TESObjectCELL, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTerrainManager, TESWorldSpace::GetTerrainManager, TES::GetWorldSpace, TESObjectCELL::GetDataClipDist, bMenuMode, pLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_tes32303b8: GUESS(low); the name the merged units use
// g_noLODFarDistanceMax20cf980, g_noLODFarDistanceMin20cf968, g_noLODFarDistancePct20cf998: GUESS(low) STANDIN; what the cited sibling says about its three settings
// Node665740, kModeInterior, kMenuFarDistance, kFarDistance, Unk01 to Unk3D, unk000, unk008, unknown00, unk139: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL
{
public:
    float GetDataClipDist();  // callee at 0x2bc4d0
};

class BGSTerrainManager
{
public:
    std::uint8_t unknown00[0x10];  // 00
    void*        pLoaded;      // 10
};
static_assert(offsetof(BGSTerrainManager, pLoaded) == 0x10, "pLoaded offset");

class TESWorldSpace
{
public:
    BGSTerrainManager* GetTerrainManager();  // callee at 0x30db20
};

class Sky
{
public:
    // The sky of an interior cell.
    static constexpr std::uint32_t kModeInterior = 1;

    std::uint8_t  unk000[0x1BC];  // 000
    std::uint32_t mode;           // 1BC
};
static_assert(offsetof(Sky, mode) == 0x1BC, "mode offset");

class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610

    std::uint8_t   unk000[0xC0];  // 000
    TESObjectCELL* interiorCell;  // 0C0
    std::uint8_t   unk0C8[0x38];  // 0C8
    Sky*           sky;           // 100
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "interiorCell offset");
static_assert(offsetof(TES, sky) == 0x100, "sky offset");

extern TES*  g_tes32303b8;                  // data at 0x32303b8
extern float g_noLODFarDistanceMax20cf980;  // data at 0x20cf980
extern float g_noLODFarDistanceMin20cf968;  // data at 0x20cf968
extern float g_noLODFarDistancePct20cf998;  // data at 0x20cf998

// The virtual functions that every scene node has.
class Node665740
{
public:
    virtual ~Node665740();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();

    std::uint8_t unk008[0x120];  // 008
};
static_assert(sizeof(Node665740) == 0x128, "Node665740 size");

class BSSceneGraph : public Node665740
{
public:
    virtual float GetFarDistance();  // 3E

    std::uint8_t unk128[0x10];  // 128
    bool         bMenuMode;     // 138
    std::uint8_t unk139[3];     // 139
    float        cameraFOV;     // 13C
};

class SceneGraph : public BSSceneGraph
{
public:
    // The far distance in a menu.
    static constexpr float kMenuFarDistance = 20480.0f;
    // The far distance of everything that does not set its own.
    static constexpr float kFarDistance = 353840.0f;

    // Tells how far the camera sees.
    float GetFarDistance() override;  // 3E

    float customNearDistance;  // 140
    float customFarDistance;   // 144
    bool  useCustomNear;       // 148
    bool  useCustomFar;        // 149
};
static_assert(offsetof(SceneGraph, customFarDistance) == 0x144, "customFarDistance offset");
static_assert(offsetof(SceneGraph, useCustomFar) == 0x149, "useCustomFar offset");
