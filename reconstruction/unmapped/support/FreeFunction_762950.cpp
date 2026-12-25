// 0x762950 Function762950
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_762950.h"

// Stores state, resolves and dynamically casts g_formId_762950 to TESObjectREFR, updates g_targetTime_762950 from the player singleton plus 1000.0f, applies the position if the cast succeeded, and notifies any acquired target handle before releasing it.
void Function762950(std::uint32_t state)
{
    g_state_762950 = state;
    TESObjectREFR* form = dynamic_cast<TESObjectREFR*>(LookupForm_762950(g_formId_762950));
    g_targetTime_762950 = g_player_762950->value5C + 1000.0f;
    if (form != nullptr) {
        ApplyTarget_762950(form, g_pos_762950);
    }

    RefPtr_762950 target;
    if (AcquireTarget_762950(g_player_762950, &target)) {
        NotifyTarget_762950(target.ptr, 0u, true);
    }
}
