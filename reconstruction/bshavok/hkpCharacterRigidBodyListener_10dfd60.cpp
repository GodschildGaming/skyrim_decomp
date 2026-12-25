// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x10dfd60 hkpCharacterRigidBodyListener::CharacterCallback
// CI hash: 0x10dfd60 ?CharacterCallback@hkpCharacterRigidBodyListener@@UEAAXPEAX0000@Z
// Adapted bodies: none.
#include "hkpCharacterRigidBodyListener_10dfd60.h"

// Runs the three steps of the callback in turn.
void hkpCharacterRigidBodyListener::CharacterCallback(void* a_world, void* a_character, void* a_arg3, void* a_arg4, void* a_arg5)
{
    Unk05(a_character, a_arg3, a_arg4, a_arg5);
    Unk06(a_world, a_character, a_arg3, a_arg4, a_arg5);
    Unk07(a_world, a_character, a_arg3);
}
