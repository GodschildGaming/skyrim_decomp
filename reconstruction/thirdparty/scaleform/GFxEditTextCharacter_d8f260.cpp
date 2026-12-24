// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, CrashLogger PDB names, the project's earlier draft of 0xd8f260 (drafts/sse-steam-1-7-104) and the merged units of 0xd0c7f0 and 0xdb8f50
// SPDX-License-Identifier: CC0-1.0
// 0xd8f260 GASAsBroadcaster::BroadcastFromScript
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d8f260.h"

// Script entry: the first argument names the event, the rest go to the listeners.
void GASAsBroadcaster::BroadcastFromScript(const GASFnCall& call)
{
    const GASString eventName = call.Arg(0).ToStringDefault(call.environment);
    BroadcastMessage(call.environment, call.thisObject, eventName, call.argCount - 1, call.environment->TopIndex() - 1);
}
