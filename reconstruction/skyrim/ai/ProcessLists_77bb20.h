// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x6e9670.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6e9670 (reconstruction/skyrim/ai/ActorProcess_6e9330.cpp).
// ProcessLists_77bb20: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is inferred from the ProcessLists functions around this one, no caller was found
// removeExcessDeadTimer, playerActionCommentTimer, playerKnockObjectCommentTimer, currentLowActor, currentMiddleHighActor, currentMiddleLowActor, runSchedules, runMovement, runAnimations, updateActorsInPlayerCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function77bb20, unk000, unk020, unk1E8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// View of ProcessLists: the merged declarations keep the comment timer inside unnamed storage.
class ProcessLists_77bb20
{
public:
    void Function77bb20();  // compared: 0x77bb20

    std::uint8_t unk000[0x1C];            // 000
    float removeExcessDeadTimer;          // 01C
    std::uint8_t unk020[0x1B0];           // 020
    float playerActionCommentTimer;       // 1D0
    float playerKnockObjectCommentTimer;  // 1D4
    std::uint32_t currentLowActor;        // 1D8
    std::uint32_t currentMiddleHighActor; // 1DC
    std::uint32_t currentMiddleLowActor;  // 1E0
    bool runSchedules;                    // 1E4
    bool runMovement;                     // 1E5
    bool runAnimations;                   // 1E6
    bool updateActorsInPlayerCell;        // 1E7
    std::uint64_t unk1E8;                 // 1E8
};
static_assert(offsetof(ProcessLists_77bb20, playerActionCommentTimer) == 0x1D0, "playerActionCommentTimer offset");
static_assert(sizeof(ProcessLists_77bb20) == 0x1F0, "ProcessLists size");
