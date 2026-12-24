// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1dd990 (reconstruction/skyrim_shared/forms/TESActorBaseData_1dd990.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1deed0 TESAIForm::Function1deed0
// Adapted bodies: the compared body, from its twin 0x1dd990 (reconstruction/skyrim_shared/forms/TESActorBaseData_1dd990.cpp, same change)
#include "TESAIForm_1deed0.h"

// The part of the actor base in front of its AI form.
class ActorBaseBeforeAI1deed0 : public TESBoundAnimObject
{
public:
    std::uint8_t unk30[0x80];  // 30; the actor base data, the container and the spell list
};
static_assert(sizeof(ActorBaseBeforeAI1deed0) == 0xB0, "the AI form offset");

class TESActorBase : public ActorBaseBeforeAI1deed0, public TESAIForm
{
};

// Records change flags on the actor base this component belongs to.
void TESAIForm::Function1deed0(std::uint32_t a_changeFlags)
{
    auto* actor = static_cast<TESActorBase*>(this);
    if (actor) {
        actor->AddChange(a_changeFlags);
    }
}
