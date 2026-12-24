// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through ITempEffectFactory_4a97c0.h).
// Code origin: original; the class names and template arguments follow the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteTempEffectFactory, BSTempEffectSPG, ReferenceEffect, ShaderReferenceEffect, SummonPlacementEffect: EXE_RTTI
// TEMP_EFFECT_TYPE, kSPG, kRefDefault, kRefShader, kMagicSummon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TYPE: GUESS(low)
#pragma once

#include "ITempEffectFactory_4a97c0.h"

// The types these factories are registered under.
enum TEMP_EFFECT_TYPE
{
    kSPG = 6,
    kRefDefault = 8,
    kRefShader = 10,
    kMagicSummon = 11
};

class BSTempEffectSPG;
class ReferenceEffect;
class ShaderReferenceEffect;
class SummonPlacementEffect;

// The factory that creates one class of effect.
template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    // Takes this factory out of the table.
    ~ConcreteTempEffectFactory() override { UnregisterFactory(TYPE); }

    // Declared for the function table only; not compared here.
    BSTempEffect* Create() override;
};
