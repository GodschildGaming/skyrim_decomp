// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Character::unk140, Package6a0e40::unkEC: GUESS(low) STANDIN; declared in the included merged header
// Character_6a0e20, Character_6a0e20::GetUnk140UnkEC: GUESS(low); the owner is taken from the merged Character members around this address
#pragma once

#include <cstdint>

#include "Character_6a0e40.h"

// guess: a member of the character. The merged Character lacks this reader.
class Character_6a0e20 : public Character
{
public:
    std::uint8_t GetUnk140UnkEC() const;  // compared: 0x6a0e20
};
