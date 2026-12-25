// Source exposure: mixed (the executable's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6da680 CanCastWornEnchantmentVisitor::Visit
// CI hash: 0x6da680 ?Visit@CanCastWornEnchantmentVisitor@@UEAA?AW4ForEachResult@BSContainer@@PEAVActiveEffect@@@Z
// Adapted bodies: none
#include "CanCastWornEnchantmentVisitor_6da680.h"

// Stops at the first flagged effect the check accepts, which rules the cast out; otherwise the visit goes on.
BSContainer::ForEachResult CanCastWornEnchantmentVisitor::Visit(ActiveEffect* a_effect)
{
    canCast = !(a_effect && a_effect->HasFlagBit8() && Function153790(unk08, a_effect->effect));
    return static_cast<BSContainer::ForEachResult>(canCast);
}
