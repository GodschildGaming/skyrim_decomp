// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: adapted from the matched twin unmapped/support/FreeFunction_73de50 (original reconstruction from the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6c06c0 BSTAnimationGraphDataChannel<Actor,int,ActorWantBlockChannel>::PollChannelUpdateImpl
// CI hash: 0x6c06c0 ?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@HVActorWantBlockChannel@@@@UEAAX_N@Z
// Adapted bodies: Function73de50 from unmapped/support/FreeFunction_73de50.cpp (CC0-1.0).
#include "BSTAnimationGraphDataChannel_6c06c0.h"

// The channel that tells the graph whether the actor wants to block; the body is in the template.
template void BSTAnimationGraphDataChannel<Actor, std::int32_t, ActorWantBlockChannel>::PollChannelUpdateImpl(bool);
