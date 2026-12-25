// Source exposure: mixed (CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb872a0 Functionb872a0
// Adapted bodies: the timed call of Functionb872a0 follows Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "FreeFunction_b872a0.h"

// If the contact manager has a constraint, checks access to the owner and calls 0xb830f0 for the constraint's
// moving-surface modifier under a timer.
void Functionb872a0(ContactMgr_b872a0* a_contactMgr, hkpConstraintOwner& a_owner)
{
    hkpConstraintInstance* constraint = a_contactMgr->Slot10();
    if (constraint) {
        a_owner.CheckAccessRW();
        // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
        hkTimerSplitList(g_timerName19f64b8);
        Functionb830f0(constraint, a_owner, hkpConstraintAtom::kModifier_MovingSurface);
        hkTimerSplitList(g_timerEnd19c09c0);
    }
}
