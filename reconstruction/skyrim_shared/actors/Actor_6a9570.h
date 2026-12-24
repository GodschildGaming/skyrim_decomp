// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations follow the community headers and the units labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::OnSetStaticPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view that ends at movementController, the bases are not declared
// Actor::movementController, MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessageSetStaticPath, bStaticPath: from skyrim/ai/movement/MovementMessageSetStaticPath_121b010.h, labelled there
// MovementControllerNPC::Function7983c0: from skyrim/ai/movement/MovementControllerNPC_795ea0.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// a_message, MovementMessageResult, MovementMessageResult::kHandled, unk000: GUESS(low); the result is a four-byte value, so it is not a bool, and no evidence gives its type name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim/ai/movement/MovementControllerNPC_795ea0.h"
#include "../../skyrim/ai/movement/MovementMessageSetStaticPath_121b010.h"

// What a movement message handler reports back to its caller.
enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1,
};

class Actor
{
public:
    MovementMessageResult OnSetStaticPath(const MovementMessageSetStaticPath& a_message);  // compared: 0x6a9570

    std::uint8_t                           unk000[0x150];       // 000
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
