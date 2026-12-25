// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpListShape::CalcSizeForSpu, hkpListShape::childInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CalcSizeForSpuInput::isFixedOrKeyframed, CalcSizeForSpuInput::hasDynamicMotionSaved: CRASHLOGGER_PDB(59818@2026.10.24)
// CalcSizeForSpuInput, Unk01, Unk02, Unk03, Unk04, Unk05, shape, collisionFilterInfo, shapeSize, numChildShapes, unk14, unk20: GUESS(low); offsets and sizes are from the listing
// SizedShape, ListShapeChild: GUESS(low) STANDIN; only what these functions need is declared
// SizedShape stands for hkpShape with its first virtual functions declared; bases left out: hkpListShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct CalcSizeForSpuInput
{
    hkBool isFixedOrKeyframed;     // 00
    hkBool hasDynamicMotionSaved;  // 01
};

class SizedShape : public hkpShape
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;
};

struct ListShapeChild
{
    const SizedShape*    shape;                // 00
    std::uint32_t        collisionFilterInfo;  // 08
    mutable std::int32_t shapeSize;            // 0C
    mutable std::int32_t numChildShapes;       // 10
    std::uint8_t         unk14[0xC];           // 14
};

class hkpListShape : public SizedShape
{
public:
    std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const override;

    std::uint8_t            unk20[0x10];  // 20
    hkArray<ListShapeChild> childInfo;    // 30
};
