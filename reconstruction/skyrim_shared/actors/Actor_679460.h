// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_679460, unk000, unk008, unk010, IsSittingOrSleeping, a_ignoreMount: GUESS(low); a view of Actor for its sit and sleep state
// ActorState1_679460, state, sitSleepState, SIT_SLEEP_STATE, kNormal, kIsSitting, kIsSleeping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the address is added to the name of the first
// unk0, unk18, IsOnMount, GetSitSleepState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of ActorState1_679460: the sit and sleep state.
struct ActorState1_679460
{
    std::uint32_t unk0 : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t unk18 : 14;
};

// Partial view of Actor_679460: the state bits.
class Actor_679460
{
public:
    // Three of the states.
    enum SIT_SLEEP_STATE
    {
        kNormal = 0,
        kIsSitting = 3,
        kIsSleeping = 7
    };

    // Whether the actor sits or sleeps. One on a mount does not count, unless a_ignoreMount is set.
    bool IsSittingOrSleeping(bool a_ignoreMount) const;

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(state.sitSleepState); }

private:
    // The function of the merged Actor_285a30.h.
    bool IsOnMount() const;  // callee at 0x285A30

    std::uint64_t      unk000;      // 000
    std::uint64_t      unk008;      // 008
    std::uint64_t      unk010[23];  // 010
    ActorState1_679460 state;       // 0C8
};
