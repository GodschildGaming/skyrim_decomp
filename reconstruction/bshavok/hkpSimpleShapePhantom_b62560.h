// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpLinearCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetPositionAndLinearCast, SetTransformAndLinearCast, unk10, rotation: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimpleShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpLinearCastInput;

class hkpSimpleShapePhantom : public hkReferencedObject
{
public:
    virtual void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector,
        hkpCdPointCollector* a_startCollector);
    virtual void SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);

    std::uint8_t unk10[0xE0];  // 10
    hkVector4    rotation[3];  // F0
};
