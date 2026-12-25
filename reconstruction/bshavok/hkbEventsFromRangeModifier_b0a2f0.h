// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventRangeDataArray, hkbEventsFromRangeModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// text, hkbEventRangeData, upperBound, unk04, eventData, IsValid, unk10, lowerBound, eventRanges, g_firstRangeText, g_rangeOrderText: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEventsFromRangeModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_firstRangeText[];  // data at 0x19e4660
extern const char g_rangeOrderText[];  // data at 0x19e46b0

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

struct hkbEventRangeData
{
    float        upperBound;   // 00
    std::uint8_t unk04[0x1C];  // 04
};

class hkbEventRangeDataArray : public hkReferencedObject
{
public:
    hkArray<hkbEventRangeData> eventData;  // 10
};

class hkbEventsFromRangeModifier : public hkReferencedObject
{
public:
    virtual bool IsValid(hkStringPtr& a_error) const;

    std::uint8_t                  unk10[0x44];  // 10
    float                         lowerBound;   // 54
    const hkbEventRangeDataArray* eventRanges;  // 58
};
