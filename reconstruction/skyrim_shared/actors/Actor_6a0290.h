// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an enumerator of Actor::BOOL_FLAGS that the included header leaves out
// Actor_6a0290, Actor_6a0290::Function6a0290, a_set: GUESS(low); the owner is a guess from the offset and from the neighbouring function 0x6a0260
#pragma once

#include <cstdint>

#include "Actor_6a0260.h"

// The merged Actor of 0x6a0260 with one more function.
class Actor_6a0290 : public Actor
{
public:
    static constexpr std::uint32_t kEssential = 1u << 18;

    void Function6a0290(bool a_set);  // compared: 0x6a0290
};
