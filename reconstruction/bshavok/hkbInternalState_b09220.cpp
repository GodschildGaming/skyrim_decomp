// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb09220 CreatehkbEvaluateExpressionModifierInternalState
// CI hash: 0xb09220 ?CreatehkbEvaluateExpressionModifierInternalState@@YAPEAXXZ
// 0xb0a3e0 CreatehkbEventsFromRangeModifierInternalState
// CI hash: 0xb0a3e0 ?CreatehkbEventsFromRangeModifierInternalState@@YAPEAXXZ
// 0xb1c490 CreatehkbBlendingTransitionEffectInternalState
// CI hash: 0xb1c490 ?CreatehkbBlendingTransitionEffectInternalState@@YAPEAXXZ
// 0xb1d490 CreatehkbClipGeneratorInternalState
// CI hash: 0xb1d490 ?CreatehkbClipGeneratorInternalState@@YAPEAXXZ
// Adapted bodies: none.
#include "hkbInternalState_b09220.h"

// Creates an empty state.
void* CreatehkbEvaluateExpressionModifierInternalState()
{
    return new (AllocateState<hkbEvaluateExpressionModifierInternalState>()) hkbEvaluateExpressionModifierInternalState;
}

// Creates an empty state.
void* CreatehkbEventsFromRangeModifierInternalState()
{
    return new (AllocateState<hkbEventsFromRangeModifierInternalState>()) hkbEventsFromRangeModifierInternalState;
}

// Creates an empty state.
void* CreatehkbBlendingTransitionEffectInternalState()
{
    return new (AllocateState<hkbBlendingTransitionEffectInternalState>()) hkbBlendingTransitionEffectInternalState;
}

// Creates an empty state.
void* CreatehkbClipGeneratorInternalState()
{
    return new (AllocateState<hkbClipGeneratorInternalState>()) hkbClipGeneratorInternalState;
}
