// Source exposure: mixed (community declarations and sibling-source names, both also through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDefaultPropagationMode, kDefaultCollisionMode: GUESS(low); the meaning of the values is not known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf23740 NiCollisionData::NiCollisionData
// 0xf242c0 NiCollisionData::NiCollisionData
// CI hash: 0xf23740 ??0NiCollisionData@@QEAA@PEAVNiAVObject@@@Z
// CI hash: 0xf242c0 ??0NiCollisionData@@QEAA@XZ
// Adapted bodies: none
#include "NiCollisionData_f23740.h"

namespace
{
    constexpr std::int32_t kDefaultPropagationMode = 2;
    constexpr std::int32_t kDefaultCollisionMode = 3;
}

// Links to the scene object; it is at rest and has no bounding volumes.
NiCollisionData::NiCollisionData(NiAVObject* a_owner) :
    NiCollisionObject(a_owner),
    m_pkModelABV(nullptr),
    unk68(nullptr),
    unk70(false),
    unk71(false)
{
    m_kLocalVelocity = NiPoint3::ZERO;
    m_kWorldVelocity = NiPoint3::ZERO;
    unk38 = nullptr;
    unk40 = nullptr;
    unk48 = nullptr;
    unk72 = false;
    unk73 = false;
    unk74 = false;
    unk75 = false;
    unk50 = nullptr;
    unk58 = nullptr;
    unk76 = false;
    m_ePropagationMode = kDefaultPropagationMode;
    m_eCollisionMode = kDefaultCollisionMode;
}

// The same start values without a scene object.
NiCollisionData::NiCollisionData() :
    NiCollisionObject(nullptr),
    m_pkModelABV(nullptr),
    unk68(nullptr),
    unk70(false),
    unk71(false)
{
    m_kLocalVelocity = NiPoint3::ZERO;
    m_kWorldVelocity = NiPoint3::ZERO;
    unk38 = nullptr;
    unk40 = nullptr;
    unk48 = nullptr;
    unk72 = false;
    unk73 = false;
    unk74 = false;
    unk75 = false;
    unk50 = nullptr;
    unk58 = nullptr;
    unk76 = false;
    m_ePropagationMode = kDefaultPropagationMode;
    m_eCollisionMode = kDefaultCollisionMode;
}
