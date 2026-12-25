// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovableStatic, soundLoop, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovableStatic::BGSMovableStatic: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMovableStatic::ctor
// MOVABLE_STATIC_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm, DestructibleObjectData, TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, boundData, boundMin, boundMax, TESObjectSTAT, TESObjectSTATData, materialThresholdAngle, materialObj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialObject, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk2C, TESObjectSTATData::unk04, TESObjectSTATData::unk14, unkA9, unkAA, unkAC: GUESS(low); the community header treats these as padding
#pragma once

#include "BGSColorForm_31b4c0.h"
#include "TESObjectANIO_27b620.h"

class BGSMaterialObject;
class BGSSoundDescriptorForm;
struct DestructibleObjectData;

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();                            // callee at 0x1d26d0
    ~BGSDestructibleObjectForm() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class TESObject : public TESForm
{
public:
    TESObject();
    ~TESObject() override;
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};
static_assert(sizeof(NiNPShortPoint3) == 0x6, "NiNPShortPoint3 size");

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    TESBoundObject();
    ~TESBoundObject() override;

    BOUND_DATA boundData;  // 20
    std::uint32_t unk2C;   // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct TESObjectSTATData
{
    float materialThresholdAngle;    // 00
    std::uint32_t unk04;             // 04
    BGSMaterialObject* materialObj;  // 08
    std::uint32_t flags;             // 10
    std::uint32_t unk14;             // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();  // callee at 0x287460
    ~TESObjectSTAT() override;

    TESObjectSTATData data;  // 68
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

struct MOVABLE_STATIC_DATA
{
    // No flag is set at first.
    MOVABLE_STATIC_DATA() :
        flags(0)
    {
    }

    std::uint8_t flags;  // 0
};
static_assert(sizeof(MOVABLE_STATIC_DATA) == 0x1, "MOVABLE_STATIC_DATA size");

class BGSMovableStatic : public TESFullName, public BGSDestructibleObjectForm, public TESObjectSTAT
{
public:
    BGSMovableStatic();  // compared: 0x263f70
    ~BGSMovableStatic() override;

    BGSSoundDescriptorForm* soundLoop;  // A0
    MOVABLE_STATIC_DATA data;           // A8
    std::uint8_t unkA9;                 // A9
    std::uint16_t unkAA;                // AA
    std::uint32_t unkAC;                // AC
};
static_assert(offsetof(BGSMovableStatic, soundLoop) == 0xA0, "BGSMovableStatic::soundLoop offset");
static_assert(offsetof(BGSMovableStatic, data) == 0xA8, "BGSMovableStatic::data offset");
static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic size");
