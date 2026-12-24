// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x6e9860; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x6e9860 (skyrim/ai/ActorProcess_6e9330)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6e9810: GUESS(low); a view of the merged class, for a setter that it does not declare
// ActorProcess_6e9810::Function6e9810: GUESS(low); what the flag means is unknown
// ActorProcess_6e9810::kUnknownFlag80: GUESS(low); the community flag list ends at bit 6
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "ActorProcess_6e66a0.h"

// The merged ActorProcess holds the low process flags at 0x136 but does not declare this setter.
class ActorProcess_6e9810 : public ActorProcess
{
public:
    static constexpr std::uint8_t kUnknownFlag80 = 1 << 7;

    void Function6e9810(bool a_set);  // compared: 0x6e9810
};
