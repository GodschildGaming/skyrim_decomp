// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8d8ba0 Owner8d8ba0::Owner8d8ba0
// CI hash: 0x8d8ba0 ??0Owner8d8ba0@@QEAA@PEAVActor8d8ba0@@@Z
#include "Owner8d8ba0.h"

// guess: makes an empty path for the actor.
Owner8d8ba0::Owner8d8ba0(Actor8d8ba0* a_actor) :
    unk14(0),
    unk18(0),
    unk1C(5),
    unk20(0),
    unk24(0),
    unk28(0),
    unk2C(0)
{
    unk10 = a_actor->Function687400();
}
