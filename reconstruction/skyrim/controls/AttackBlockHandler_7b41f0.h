// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_o2.cpp:6
// AttackBlockHandler, HandlePowerAttacks, POWER_ATTACK_STATE, POWER_ATTACK_STATE_1, POWER_ATTACK_STATE_2, POWER_ATTACK_STATE_3, eCheckForPowerAttack, uiNumPowerAttacks, pInitialDelay, pSubsequentDelay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls, DoAction, DEFAULT_OBJECT, ActionInput, ACTIONPRIORITY, ACTIONPRIORITY_2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_playerControls31a5698, FloatSetting7b41f0, value, unk00, unkA4, unkB8: GUESS(low) STANDIN
// ACTION_POWER_ATTACK, ACTION_POWER_ATTACK_1, ACTION_POWER_ATTACK_2, ACTION_POWER_ATTACK_3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the values come from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

// Numbers of the default objects that name the actions.
enum DEFAULT_OBJECT
{
    ACTION_POWER_ATTACK_1 = 0x45,
    ACTION_POWER_ATTACK_2 = 0x46,
    ACTION_POWER_ATTACK_3 = 0x47,
    ACTION_POWER_ATTACK = 0x174
};

namespace ActionInput
{
enum ACTIONPRIORITY
{
    ACTIONPRIORITY_2 = 2
};
}  // namespace ActionInput

class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
};

extern PlayerControls* g_playerControls31a5698;  // data at 0x31a5698

// Partial view of a setting that holds a number.
struct FloatSetting7b41f0
{
    std::uint64_t unk00;  // 00
    float         value;  // 08
};

// Partial view of the handler of the attack buttons.
class AttackBlockHandler
{
public:
    // Which power attack the held button asks for.
    enum POWER_ATTACK_STATE
    {
        POWER_ATTACK_STATE_1 = 1,
        POWER_ATTACK_STATE_2 = 2,
        POWER_ATTACK_STATE_3 = 3
    };

    void HandlePowerAttacks(float a_heldSecs);

    std::uint8_t        unk00[0x9C];           // 00
    POWER_ATTACK_STATE  eCheckForPowerAttack;  // 9C
    std::uint32_t       uiNumPowerAttacks;     // A0
    std::uint32_t       unkA4;                 // A4
    FloatSetting7b41f0* pInitialDelay;         // A8
    FloatSetting7b41f0* pSubsequentDelay;      // B0
    std::uint64_t       unkB8;                 // B8
};
static_assert(offsetof(AttackBlockHandler, uiNumPowerAttacks) == 0xA0, "uiNumPowerAttacks offset");
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
