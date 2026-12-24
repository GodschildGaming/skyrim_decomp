// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dd990 TESActorBaseData::Function1dd990
// Adapted bodies: none
#include "TESActorBaseData_1dd990.h"

// Partial view: the bases up to the actor base data, which sits at 0x30.
class TESActorBase : public TESBoundAnimObject, public TESActorBaseData
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "the actor base data offset");

// Records change flags on the actor base this component belongs to.
void TESActorBaseData::Function1dd990(std::uint32_t a_changeFlags)
{
    auto* actor = static_cast<TESActorBase*>(this);
    if (actor) {
        actor->AddChange(a_changeFlags);
    }
}
