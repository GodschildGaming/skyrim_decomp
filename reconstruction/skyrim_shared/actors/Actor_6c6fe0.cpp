// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6c6fe0 Actor_6c6fe0::SetStoredActorValue
// CI hash: 0x6c6fe0 ?SetStoredActorValue@Actor_6c6fe0@@QEAAXIAEBUActorValueChange6c6fe0@@PEAV1@@Z
// Adapted bodies: none.
#include "Actor_6c6fe0.h"

// Writes a new value into a table of stored actor values, then tells the listeners and, when the stored value
// really changed, sends the update with the actor value from before the change.
void Actor_6c6fe0::SetStoredActorValue(std::uint32_t a_av, const ActorValueChange6c6fe0& a_change, Actor_6c6fe0* a_source)
{
    const float oldActorValue = GetActorValue(a_av);

    float& stored = a_change.values[a_change.index];
    const float oldStored = stored;
    stored = a_change.newValue;
    const float delta = a_change.newValue - oldStored;

    NotifyActorValueListeners(a_av);
    if (delta != 0.0f) {
        SendActorValueUpdate(a_av, oldActorValue, delta, a_source);
    }
}
