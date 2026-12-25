// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection, hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeCollection::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_class3261aa0, Subpart, unk00, unk28, unk30, subparts, g_subpartsName: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_subpartsName[];  // data at 0x1a16e78

// The descriptions of classes that are passed on.
extern const hkClass g_class3261aa0;

struct Subpart
{
    std::uint8_t unk00[0x50];  // 00
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xb498c0

    std::uint8_t unk28[0x8];  // 28
};

class hkpMeshShape : public hkpShapeCollection
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t     unk30[0x18];  // 30
    hkArray<Subpart> subparts;     // 48
};
