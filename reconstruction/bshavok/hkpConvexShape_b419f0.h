// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, GetAabb, Unk08, Unk09, Unk0A, GetNumCollisionSpheres, GetCollisionSpheres, GetCentre, Unk0E, ConvertVertexIdsToVertices, Unk10, Unk11: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConvexShape (hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConvexShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual std::int32_t     GetNumCollisionSpheres() const;
    virtual const hkVector4* GetCollisionSpheres(hkVector4* a_buffer) const;
    virtual void             GetCentre(hkVector4& a_centreOut) const;
    virtual void             Unk0E();
    virtual void ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const;
    virtual void Unk10();
    virtual void Unk11(hkVector4& a_pointInOut) const;

    float radius;  // 20
};
