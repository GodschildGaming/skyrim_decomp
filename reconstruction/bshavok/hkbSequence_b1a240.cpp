// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1a240 hkbSequence::HandleEvent
// CI hash: 0xb1a240 ?HandleEvent@hkbSequence@@UEAAXAEBVhkbContext@@AEBUhkbEvent@@@Z
// Adapted bodies: none.
#include "hkbSequence_b1a240.h"

// One event starts the sequence, another stops it.
void hkbSequence::HandleEvent(const hkbContext& a_context, const hkbEvent& a_event)
{
    int id = a_event.id;
    if (eventIdMap && id >= 0) {
        id = static_cast<int>(eventIdMap->internalToExternal.GetWithDefault(static_cast<std::uint64_t>(static_cast<std::int64_t>(id + 1)), ~0ULL));
    }
    if (!isEnabled && enableEventId == id) {
        isEnabled = true;
        time = 0.0f;
    } else if (isEnabled && disableEventId == id) {
        isEnabled = false;
    }
}
