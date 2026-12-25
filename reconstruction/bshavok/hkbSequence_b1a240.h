// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSymbolIdMap, hkbSequence: EXE_RTTI STANDIN; only what these functions need is declared
// hkbEvent, hkbEvent::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, internalToExternal, HandleEvent, unk10, enableEventId, disableEventId, unk98, eventIdMap, unkB0, time, isEnabled: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbSymbolIdMap (hkReferencedObject); hkbSequence (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMapStorage_b08ae0.h"

struct hkbEvent
{
    std::int32_t id;  // 00
};

struct hkbSymbolIdMap
{
    std::uint8_t        unk00[0x20];         // 00
    hkPointerMapStorage internalToExternal;  // 20
};

class hkbContext;

class hkbSequence : public hkReferencedObject
{
public:
    virtual void HandleEvent(const hkbContext& a_context, const hkbEvent& a_event);

    std::uint8_t    unk10[0x80];     // 10
    std::int32_t    enableEventId;   // 90
    std::int32_t    disableEventId;  // 94
    std::uint8_t    unk98[0x10];     // 98
    hkbSymbolIdMap* eventIdMap;      // A8
    std::uint8_t    unkB0[0x40];     // B0
    float           time;            // F0
    hkBool          isEnabled;       // F4
};
