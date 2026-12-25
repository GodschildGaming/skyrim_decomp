// Source exposure: mixed (community and sibling declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7839c0 ActorUpdater_7839c0::UpdatePlayer
// CI hash: 0x7839c0 ?UpdatePlayer@ActorUpdater_7839c0@@QEAAXXZ
// Adapted bodies: none.
#include "ActorUpdater_7839c0.h"

// Hands the player the frame time, scaled by the time rate of the targeting mode, while updates are on and there is a player.
void ActorUpdater_7839c0::UpdatePlayer()
{
    if (enabled1E6) {
        if (g_player3230778) {
            g_player3230778->Unk7D(FrameTime_7839c0::Get() * g_vats31a5720->PlayerTimeScale8082d0());
        }
    }
}
