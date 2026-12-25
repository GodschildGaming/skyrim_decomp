// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::SetInChargen: OBSERVED; the name the image registers 0xa2adf0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, PlayerCharacter::flagsB12, g_player3230778: from bsscript/Actor_9ff9b0.h, labelled there
// SetFlags, a_flags, a_mask, a_on, a_vm, a_tag, a_first, a_second, a_third, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_9ff9b0.h"

class VM;
struct StaticFunctionTag;

// The flags with the masked bits set or cleared.
inline std::uint8_t SetFlags(std::uint8_t a_flags, std::uint8_t a_mask, bool a_on)
{
    return a_on ? (a_flags | a_mask) : (a_flags & ~a_mask);
}

namespace papyrus
{
    class Game
    {
    public:
        static void SetInChargen(VM* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, bool a_first, bool a_second, bool a_third);  // compared: 0xa2adf0
    };
}
