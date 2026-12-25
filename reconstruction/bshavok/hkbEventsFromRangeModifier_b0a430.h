// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventsFromRangeModifierInternalState, hkbEventsFromRangeModifier: EXE_RTTI STANDIN; only what these functions need is declared
// wasActiveInPreviousFrame, GetInternalState, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEventsFromRangeModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkbEventsFromRangeModifierInternalState : public hkReferencedObject
{
    hkArray<hkBool> wasActiveInPreviousFrame;  // 10
};

class hkbEventsFromRangeModifier : public hkReferencedObject
{
public:
    virtual void GetInternalState(hkbEventsFromRangeModifierInternalState& a_stateOut) const;

    std::uint8_t    unk10[0x50];               // 10
    hkArray<hkBool> wasActiveInPreviousFrame;  // 60
};
