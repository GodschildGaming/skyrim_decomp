// Source exposure: mixed (community declarations; Fallout 4 sibling; target listing).
// Code origin: original reconstruction of the layouts and helpers; virtual declarations from the community headers and the cited sibling file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, NiParticles, NiPSysData, NiPSysModifier, NiParticleSystem, NiParticleSystem::PerformSystemReset, NiBound, BSGeometry::modelBound, NiParticles::particleData, NiParticleSystem::modifierList, NiParticleSystem::lastUpdate, NiParticleSystem::resetSystem, NiParticleSystem::dynamicBounds, NiParticleSystem::isWorldspace, NiPSysData::addedParticleCount, NiPSysData::addedParticlesBase: CRASHLOGGER_PDB(59818@2026.10.24)
// g_niPointZero, g_psysCtlrRTTI, CastPSysCtlr, NiPSysData::ClearAllParticles, NiPSysModifierCtlr::Reset: GUESS(low)
// NiTListItem, NiTPointerList, NiPSysModifier::Update, NiPSysModifier::Initialize, NiInterpolator, NiBlendInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_o2_mnipoint3copy.cpp:8
// NiPSysModifierCtlr, GetInterpolatorCount, GetInterpolatorID, GetInterpolatorIndex, GetInterpolatorIndexFx, GetInterpolator, SetInterpolator, ResetTimeExtrema, GetCtlrID, CreatePoseInterpolator, SynchronizePoseInterpolator, CreateBlendInterpolator, GuaranteeTimeRange, InterpolatorIsCorrectType, TargetIsRequired: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The cited sibling file attributes its bound setter and runtime-type cast to an SDK; neither was taken. The setter here and the cast in the source file were reconstructed independently.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_2_o2.cpp:451 resembles NiBound::SetCenterAndRadius (not opened; existing independently reconstructed helper).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 resembles NiTPointerList::GetNext (not opened; existing independently reconstructed helper).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (not opened; existing independently reconstructed helper).
// NiPSysModifier::HandleReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include "gamebryo/nimain/NiAVObject_ee05a0.h"

extern const NiPoint3 g_niPointZero;
struct NiBound
{
    NiPoint3 center;
    float radius;
    // Replaces the sphere with the given centre and radius.
    void SetCenterAndRadius(const NiPoint3& point, float value)
    {
        center.x = point.x;
        center.y = point.y;
        center.z = point.z;
        radius = value;
    }
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
static_assert(offsetof(NiBound, radius) == 0x0C, "NiBound::radius offset");
class NiPSysData : public NiObject
{
public:
    virtual void ClearAllParticles(std::uint16_t count);
    unsigned char unk10[0x90];
    std::uint16_t addedParticleCount;
    std::uint16_t addedParticlesBase;
    std::uint32_t unkA4;
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
static_assert(offsetof(NiPSysData, addedParticleCount) == 0xA0, "NiPSysData::addedParticleCount offset");
static_assert(offsetof(NiPSysData, addedParticlesBase) == 0xA2, "NiPSysData::addedParticlesBase offset");
class NiPSysModifier : public NiObject
{
public:
    virtual void Update();
    virtual void Initialize();
    virtual void HandleReset();
};
class NiPSysModifierCtlr : public NiTimeController
{
public:
    virtual unsigned short GetInterpolatorCount() const;
    virtual const char* GetInterpolatorID(unsigned short index) const;
    virtual unsigned short GetInterpolatorIndex(const char* id) const;
    virtual unsigned short GetInterpolatorIndexFx(const BSFixedString& id) const;
    virtual class NiInterpolator* GetInterpolator(unsigned short index) const;
    virtual void SetInterpolator(NiInterpolator* interpolator, unsigned short index);
    virtual void ResetTimeExtrema();
    virtual const char* GetCtlrID() const;
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short index);
    virtual void SynchronizePoseInterpolator(NiInterpolator* interpolator, unsigned short index);
    virtual class NiBlendInterpolator* CreateBlendInterpolator(unsigned short index, bool managed, bool accumulate, float threshold, unsigned char count);
    virtual void GuaranteeTimeRange(float start, float end);
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, unsigned short index) const;
    virtual bool TargetIsRequired(NiObjectNET* object) const;
    virtual void Reset();
};
extern const NiRTTI g_psysCtlrRTTI; // external global at 0x331f1b0

template <typename T>
struct NiTListItem
{
    NiTListItem* next;    // 00
    NiTListItem* prev;    // 08
    T            element; // 10
};

template <typename T>
struct NiTPointerList
{
    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint64_t   count; // 10

    // Returns the element at the position and advances the position.
    const T& GetNext(NiTListItem<T>*& a_pos) const
    {
        const T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }
};
static_assert(sizeof(NiTPointerList<NiPointer<NiPSysModifier>>) == 0x18, "NiTPointerList size");

class BSGeometry : public NiAVObject
{
public:
    NiBound      modelBound;  // 110
    std::uint8_t unk120[0x38]; // 120
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
static_assert(offsetof(BSGeometry, modelBound) == 0x110, "BSGeometry::modelBound offset");

class NiParticles : public BSGeometry
{
public:
    NiPointer<NiPSysData> particleData; // 158
    std::uint64_t         unk160;       // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");
static_assert(offsetof(NiParticles, particleData) == 0x158, "NiParticles::particleData offset");

class NiParticleSystem : public NiParticles
{
public:
    void PerformSystemReset(); // compared: 0xf99e30

    NiTPointerList<NiPointer<NiPSysModifier>> modifierList; // 168
    float                                     unk180;       // 180
    float                                     unk184;       // 184
    float                                     unk188;       // 188
    float                                     lastUpdate;   // 18C
    bool                                      resetSystem;  // 190
    bool                                      dynamicBounds; // 191
    bool                                      isWorldspace; // 192
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");
static_assert(offsetof(NiParticleSystem, lastUpdate) == 0x18C, "NiParticleSystem::lastUpdate offset");
