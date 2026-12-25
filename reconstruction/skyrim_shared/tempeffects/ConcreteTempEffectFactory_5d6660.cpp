// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source and sibling-build symbol names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the constructor steps follow the merged unit unmapped/support/RefAttachTechniqueInput_5d67d0, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:165, for the name Create only, as the merged BSTempEffect_4a9a70.h cites it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d6660 ConcreteTempEffectFactory<ModelReferenceEffect, kRefModel>::Create
// CI hash: 0x5d6660 ?Create@?$ConcreteTempEffectFactory@VModelReferenceEffect@@$08@@UEAAPEAVBSTempEffect@@XZ
// Adapted bodies: the inlined ModelReferenceEffect constructor in the header follows the merged unit unmapped/support/RefAttachTechniqueInput_5d67d0.h (RefAttachTechniqueInput::RefAttachTechniqueInput, CC0-1.0).
#include "ConcreteTempEffectFactory_5d6660.h"

// Creates an empty effect of the factory's type.
template <class T, TEMP_EFFECT_TYPE TYPE>
BSTempEffect* ConcreteTempEffectFactory<T, TYPE>::Create()
{
    return new T();
}

template BSTempEffect* ConcreteTempEffectFactory<ModelReferenceEffect, kRefModel>::Create();
