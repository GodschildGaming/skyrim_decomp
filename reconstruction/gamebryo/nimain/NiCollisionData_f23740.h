// Source exposure: mixed (community declarations and sibling-source names, both also through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData: EXE_RTTI
// NiCollisionData::NiCollisionData: OBSERVED
// m_kLocalVelocity, m_kWorldVelocity, m_ePropagationMode, m_eCollisionMode, m_pkModelABV: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names in the merged NiCollisionData_f236a0.h
// unk68, unk38, unk40, unk48, unk50, unk58, unk70, unk71, unk72, unk73, unk74, unk75, unk76, a_owner: GUESS(low)
// The merged NiCollisionData_f236a0.h derives straight from NiObject and leaves these members as padding.
#pragma once

#include <cstddef>

#include "NiCollisionObject_156aec0.h"
#include "NiTransform_f09600.h"

class NiBoundingVolume;

class NiCollisionData : public NiCollisionObject
{
public:
    explicit NiCollisionData(NiAVObject* a_owner);  // compared: 0xf23740
    NiCollisionData();                              // compared: 0xf242c0
    ~NiCollisionData() override;

    NiPoint3          m_kLocalVelocity;    // 18
    NiPoint3          m_kWorldVelocity;    // 24
    std::int32_t      m_ePropagationMode;  // 30
    std::int32_t      m_eCollisionMode;    // 34
    void*             unk38;               // 38
    void*             unk40;               // 40
    void*             unk48;               // 48
    void*             unk50;               // 50
    void*             unk58;               // 58
    NiBoundingVolume* m_pkModelABV;        // 60
    NiBoundingVolume* unk68;               // 68
    bool              unk70;               // 70
    bool              unk71;               // 71
    bool              unk72;               // 72
    bool              unk73;               // 73
    bool              unk74;               // 74
    bool              unk75;               // 75
    bool              unk76;               // 76
};
static_assert(sizeof(NiCollisionData) == 0x78, "NiCollisionData size");
static_assert(offsetof(NiCollisionData, m_ePropagationMode) == 0x30, "NiCollisionData::m_ePropagationMode offset");
static_assert(offsetof(NiCollisionData, m_pkModelABV) == 0x60, "NiCollisionData::m_pkModelABV offset");
static_assert(offsetof(NiCollisionData, unk76) == 0x76, "NiCollisionData::unk76 offset");
