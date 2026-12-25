// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, SceneCharacter_afee20.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkSceneModifier: EXE_RTTI STANDIN; only what these functions need is declared
// FootIkDriver, Functionad2300, Modify: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbFootIkSceneModifier (hkbSceneModifier)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SceneCharacter_afee20.h"

class FootIkDriver
{
public:
    void Functionad2300(void* a_skeleton, void* a_poses);  // callee at 0xad2300
};

class hkbFootIkSceneModifier : public hkReferencedObject
{
public:
    virtual void Modify(const SceneMap& a_characters);
};
