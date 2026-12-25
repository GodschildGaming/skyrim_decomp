// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_1227200.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VisitReturnData1227240: GUESS(low) STANDIN; the image's type information names the class VisitReturnData<NiPoint3, BSScrapArrayAllocator>
// WeightedPoint1227240, VisitResult1227240, point, GetFirst, x, y, z, unk0C, results, index, valueMember, a_out, count, value: GUESS(low)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSScrapArray_9c5200.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_9c5200.h"

// A point and one more word, probably its weight.
struct WeightedPoint1227240
{
    float x;              // 00
    float y;              // 04
    float z;              // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(WeightedPoint1227240) == 0x10, "WeightedPoint1227240 size");

// One result of a visit; its real layout is not known, only that it keeps a point somewhere.
struct VisitResult1227240
{
    WeightedPoint1227240 point;  // 00
};

// Walks the results of a visit.
class VisitReturnData1227240
{
public:
    virtual ~VisitReturnData1227240();                    // 00
    virtual bool GetFirst(WeightedPoint1227240& a_out);  // 01, compared: 0x1227240

    BSScrapArray<VisitResult1227240>* results;              // 08
    std::uint32_t index;                                    // 10
    WeightedPoint1227240 VisitResult1227240::*valueMember;  // 14  which member of a result is the point
};
static_assert(sizeof(VisitReturnData1227240) == 0x18, "VisitReturnData1227240 size");
