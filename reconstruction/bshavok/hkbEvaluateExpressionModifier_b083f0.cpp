// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb083f0 hkbEvaluateExpressionModifier::Activate
// Adapted bodies: the timer calls of hkbEvaluateExpressionModifier::Activate follow Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "hkbEvaluateExpressionModifier_b083f0.h"

// Clears two flags of every expression in the list, under a timer.
void hkbEvaluateExpressionModifier::Activate(const hkbContext&)
{
    // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
    hkTimerSplitList(g_timerName19e4578);
    if (unk50) {
        const std::int32_t count = unk50->unk10._size;
        for (std::int32_t i = 0; i < count; ++i) {
            Expression_b083f0& expression = unk50->unk10._data[i];
            expression.unk11[0] = false;
            expression.unk11[1] = false;
        }
    }
    hkTimerSplitList(g_timerEnd19c09c0);
}
