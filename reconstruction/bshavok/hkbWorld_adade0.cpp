// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_3_o2.cpp:75
// 0xadade0 hkbWorld::updateAllCharacters
// CI hash: 0xadade0 ?updateAllCharacters@hkbWorld@@QEAAXM@Z
// Adapted bodies: updateAllCharacters follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbWorld_adade0.h"

// Advances every character that takes part in the current step.
void hkbWorld::updateAllCharacters(float a_deltaTime)
{
    for (int i = 0; i < m_workingData->m_numCharacters; i++)
    {
        updateCharacter(a_deltaTime, m_workingData->m_contexts[i], *m_workingData->m_contexts[i].m_character, this);
    }
}
