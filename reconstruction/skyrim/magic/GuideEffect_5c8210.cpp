// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h and BSTArray.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; ActiveEffect with its three-argument constructor is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x5c8210 GuideEffect::~GuideEffect (scalar deleting destructor)
// CI hash: 0x5c8210 ??_GGuideEffect@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GuideEffect_5c8210.h"

// emission helper, not compared
GuideEffect::GuideEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
    ActiveEffect(a_target, a_spell, a_effect)
{
}
