// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, SceneCharacter_afee20.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkFixupSceneModifier: EXE_RTTI STANDIN; only what these functions need is declared
// DoHandIk, Modify: GUESS(low); offsets and sizes are from the listing
// HandIkDriver: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbHandIkFixupSceneModifier (hkbSceneModifier)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SceneCharacter_afee20.h"

class HandIkDriver
{
public:
    void DoHandIk(void* a_skeleton, void* a_poses, float a_timestep, bool a_isFixup);  // callee at 0xaf9bc0
};

class hkbHandIkFixupSceneModifier : public hkReferencedObject
{
public:
    virtual void Modify(const SceneMap& a_characters, float a_timestep);
};
