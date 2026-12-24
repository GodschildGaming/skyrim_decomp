// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8f8ed0 PlayerCamera_8f8ed0::ShowTarget8f8ed0
// CI hash: 0x8f8ed0 ?ShowTarget8f8ed0@PlayerCamera_8f8ed0@@QEAAXXZ
// 0x8fa1e0 PlayerCamera_8f8ed0::HideTarget8fa1e0
// CI hash: 0x8fa1e0 ?HideTarget8fa1e0@PlayerCamera_8f8ed0@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCamera_8f8ed0.h"

// Shows the target again, unless a late state is active or the interface is not ready.
void PlayerCamera_8f8ed0::ShowTarget8f8ed0()
{
    if (!IsLateState() && g_uiState8f8ed0->IsReady()) {
        CameraTarget8f8ed0* const shown = target;
        shown->SetShown(true, false);
        ApplyTarget(shown);
    }
}

// Hides the target and starts the transition away from it, unless a late state is active.
void PlayerCamera_8f8ed0::HideTarget8fa1e0()
{
    if (!IsLateState()) {
        target->SetShown(false, true);
        CameraTarget8f8ed0* const hidden = target;
        if (currentState == savedState) {
            transition.Begin(hidden);
        } else {
            transition.Track(&currentState);
            ApplyTarget(hidden);
        }
        targetHidden = true;
    }
}
