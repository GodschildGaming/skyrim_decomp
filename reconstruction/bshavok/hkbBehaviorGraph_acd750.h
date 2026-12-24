// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xacd730 (bshavok/hkbBehaviorGraph); fields, callees and constants from this function's own listing.
// hkbBehaviorGraph_acd750, hkbBehaviorGraphData_acd750: GUESS(low) STANDIN; views of hkbBehaviorGraph and its data, whose declarations in hkbBehaviorGraph.h keep the later arrays as unknown bytes; the generated hkbBehaviorGraphData.h names them, but brings its own hkReferencedObject, which clashes with the one under hkbGenerator.h. guess: the owner, from the fields used and the class of the function before it
// GetVariableInfoCount, unknown00, unknown48: GUESS(low)
// hkbVariableInfo, hkbBehaviorGraphData::attributeDefaults, hkbBehaviorGraphData::variableInfos, hkbBehaviorGraphData::characterPropertyInfos, hkbBehaviorGraph::data, hkbGenerator, hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbGenerator.h"

class hkbVariableInfo;

struct hkbBehaviorGraphData_acd750
{
    std::uint8_t unknown00[0x10];                     // 00
    hkArray<float> attributeDefaults;                 // 10
    hkArray<hkbVariableInfo> variableInfos;           // 20
    hkArray<hkbVariableInfo> characterPropertyInfos;  // 30
};
static_assert(offsetof(hkbBehaviorGraphData_acd750, variableInfos) == 0x20, "variableInfos offset");
static_assert(offsetof(hkbBehaviorGraphData_acd750, characterPropertyInfos) == 0x30, "characterPropertyInfos offset");

class hkbBehaviorGraph_acd750 : public hkbGenerator
{
public:
    std::int32_t GetVariableInfoCount() const;

    std::uint8_t unknown48[0x40];                // 48
    hkRefPtr<hkbBehaviorGraphData_acd750> data;  // 88
};
static_assert(sizeof(hkbBehaviorGraph_acd750) == 0x90, "data is the last member of the view");
