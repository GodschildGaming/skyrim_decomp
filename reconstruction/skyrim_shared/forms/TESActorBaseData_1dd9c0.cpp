// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1dd990 (reconstruction/skyrim_shared/forms/TESActorBaseData_1dd990.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dd9c0 TESActorBaseData::Function1dd9c0
// Adapted bodies: the compared body, from its twin 0x1dd990 (reconstruction/skyrim_shared/forms/TESActorBaseData_1dd990.cpp, same change)
#include "TESActorBaseData_1dd9c0.h"

// Partial view: the bases up to the actor base data, which sits at 0x30.
class TESActorBase : public TESBoundAnimObject, public TESActorBaseData
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "the actor base data offset");

// Clears change flags on the actor base this component belongs to.
void TESActorBaseData::Function1dd9c0(std::uint32_t a_changeFlags)
{
    auto* actor = static_cast<TESActorBase*>(this);
    if (actor) {
        actor->RemoveChange(a_changeFlags);
    }
}
