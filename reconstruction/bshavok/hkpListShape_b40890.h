// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection, hkpListShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeCollection::CalcContentStatistics, hkpListShape::CalcContentStatistics, hkpListShape::childInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_class3261aa0, shape, unk08, unk20, g_childPointersName, g_childName: GUESS(low); offsets and sizes are from the listing
// ListShapeChild: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShapeCollection (hkpShapeContainer)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_childPointersName[];  // data at 0x19eb130
extern const char g_childName[];          // data at 0x19e6c5c

// The descriptions of classes that are passed on.
extern const hkClass g_class3261aa0;

struct ListShapeChild
{
    const hkpShape* shape;        // 00
    std::uint8_t    unk08[0x18];  // 08
};

class hkpShapeCollection : public hkpShape
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xb498c0
};

class hkpListShape : public hkpShapeCollection
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t            unk20[0x10];  // 20
    hkArray<ListShapeChild> childInfo;    // 30
};
