// Source exposure: mixed (community declarations; the Fallout 3 and New Vegas siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Obj43f9d0, Obj43f9d0::Function43fae0: GUESS(low) STANDIN; the class of the tree object, named as in reconstruction/unmapped/support/Obj43f9d0.h
// Obj43f9d0::unk00, Obj43f9d0::windStrength, ShadowSceneNode::unk000, a_magnitude: GUESS(low); the wind meaning follows ShadowSceneNode::windMagnitude, which receives the same value
// ShadowSceneNode::windMagnitude: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ShadowSceneNode, g_shadowSceneNode20d68b0: GUESS(low) STANDIN; named as in reconstruction/bsscript/TESObjectREFR_2e7970.h
// g_float1b5bde4: GUESS(low); the upper limit, a constant the game keeps in its read-only data
#pragma once

#include <cstdint>

// The scene node, reduced to the member written here.
class ShadowSceneNode
{
public:
    std::uint8_t unk000[0x304];  // 000
    float        windMagnitude;  // 304
};

// The tree object, reduced to the member written here.
class Obj43f9d0
{
public:
    void Function43fae0(float a_magnitude);  // compared: 0x43fae0

    std::uint8_t unk00[0x78];  // 00
    float        windStrength;  // 78
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;
extern const float     g_float1b5bde4;
