// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_o2.cpp:6
// 0x7b41f0 AttackBlockHandler::HandlePowerAttacks
// CI hash: 0x7b41f0 ?HandlePowerAttacks@AttackBlockHandler@@QEAAXM@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AttackBlockHandler_7b41f0.h"

// Starts another power attack each time the button has been held past the next delay.
void AttackBlockHandler::HandlePowerAttacks(float a_heldSecs)
{
    float time = a_heldSecs;
    if (uiNumPowerAttacks != 0) {
        time -= pInitialDelay->value;
    }
    if (uiNumPowerAttacks > 1) {
        time -= static_cast<float>(uiNumPowerAttacks - 1) * pSubsequentDelay->value;
    }
    if ((uiNumPowerAttacks == 0 && time > pInitialDelay->value) ||
        (uiNumPowerAttacks != 0 && time > pSubsequentDelay->value)) {
        DEFAULT_OBJECT action = ACTION_POWER_ATTACK;
        switch (eCheckForPowerAttack) {
        case POWER_ATTACK_STATE_1:
            action = ACTION_POWER_ATTACK_1;
            break;
        case POWER_ATTACK_STATE_2:
            action = ACTION_POWER_ATTACK_2;
            break;
        case POWER_ATTACK_STATE_3:
            action = ACTION_POWER_ATTACK_3;
            break;
        }
        g_playerControls31a5698->DoAction(action, ActionInput::ACTIONPRIORITY_2);
        ++uiNumPowerAttacks;
    }
}
