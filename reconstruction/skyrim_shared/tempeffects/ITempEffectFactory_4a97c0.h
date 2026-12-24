// Source exposure: mixed (community headers; the Fallout 4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:61
// ITempEffectFactory, ITempEffectFactory::UnregisterFactory: SIBLING(fo4-private@1b765c70, author-permission); stand-in reduced to the static the body defines
// ITempEffectFactory::~ITempEffectFactory, ITempEffectFactory::Create: GUESS(low); slots 0 and 1, named as in BSTempEffect_4a9d30.h
#pragma once

class BSTempEffect;

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}     // 00
    virtual BSTempEffect* Create() = 0;  // 01

    // Clears the table entry of the type.
    static void UnregisterFactory(unsigned char aucType);
};
