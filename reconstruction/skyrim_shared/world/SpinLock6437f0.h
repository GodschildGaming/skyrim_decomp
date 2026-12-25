// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original declaration from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinLock6437f0, a_pauses: GUESS(low) STANDIN
// BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: declared in bscore/BSSpinLock.h
// Shared by the units of functions that rely on Lock not throwing.
#pragma once

#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// The engine's spin lock, with the lock call declared as the callers here see it.
class SpinLock6437f0 : public BSSpinLock
{
public:
    // noexcept: in 0x6437f0 and 0x785240 the target's exception data has no entry at this call, the first one belongs
    // to a later call; the function only spins and sleeps.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80
};
static_assert(sizeof(SpinLock6437f0) == 0x8, "SpinLock6437f0 size");
