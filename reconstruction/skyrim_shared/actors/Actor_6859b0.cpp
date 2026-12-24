// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x685970.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6859b0 Actor_6859b0::Function6859b0
// CI hash: 0x6859b0 ?Function6859b0@Actor_6859b0@@QEAAMXZ
// Adapted bodies: the compared body, from its twin 0x685970 (reconstruction/skyrim_shared/actors/Character_685970.cpp).
#include "Actor_6859b0.h"

// Tells whether the bit at a_bit is clear.
inline bool IsFlagClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((~(a_flags >> a_bit)) & 1U) != 0U;
}

// Returns the length kept in the process when it is marked as cached, and computes it otherwise.
float Actor_6859b0::Function6859b0()
{
    if (!currentProcess || !currentProcess->cachedValues || IsFlagClear(currentProcess->cachedValues->flags, 2U)) {
        return ComputeLength();
    }
    return currentProcess->cachedValues->cachedLength;
}
