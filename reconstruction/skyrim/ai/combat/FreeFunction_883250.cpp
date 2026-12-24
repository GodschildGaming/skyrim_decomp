// Source exposure: mixed (repo declarations; GPL-3.0 CommonLibSSE fork declarations through them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x883250 Function883250
// CI hash: 0x883250 ?Function883250@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_883250.h"

// Clears bit 1 of the flags of the movement object held by the running thread's context. The bit
// has the value the sibling Exit bodies in the saved-data header clear.
void Function883250()
{
    constexpr std::uint32_t kMovementBit = 2;

    g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->object00->flags &= ~kMovementBit;
}
