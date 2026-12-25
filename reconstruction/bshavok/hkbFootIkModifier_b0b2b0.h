// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// InternalLegData, groundPosition, footIkSolver, unk18, Deactivate, unk10, internalLegData, prevIsFootIkEnabled, isSetUp: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbFootIkModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbContext;

struct InternalLegData
{
    hkVector4           groundPosition;  // 00
    hkReferencedObject* footIkSolver;    // 10
    std::uint8_t        unk18[0x8];      // 18
};

class hkbFootIkModifier : public hkReferencedObject
{
public:
    virtual void Deactivate(const hkbContext& a_context);

    std::uint8_t             unk10[0xC8];          // 10
    hkArray<InternalLegData> internalLegData;      // D8
    float                    prevIsFootIkEnabled;  // E8
    hkBool                   isSetUp;              // EC
};
