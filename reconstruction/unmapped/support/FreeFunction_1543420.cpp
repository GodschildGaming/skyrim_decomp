// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1543420 Function1543420
// Adapted bodies: none.
#include "FreeFunction_1543420.h"

// Apply the default settings when inactive and return the prior activity flag.
unsigned Function1543420(const State_1543420* state)
{
    auto active = state->active;
    if (!active && !Disabled_1543420) {
        auto value = Default_1543420;
        SetValues_1543420(&ContextInstance_1543420, value, value, value, value);
        Configure_1543420(&SettingsInstance_1543420, -1, 3, 0, 0);
        Select_1543420(&SettingsInstance_1543420, 0, Index_1543420 + 46, 0, 1);
        Reset_1543420(&ContextInstance_1543420, 0);
        Apply_1543420(&ContextInstance_1543420);
    }
    return active;
}
