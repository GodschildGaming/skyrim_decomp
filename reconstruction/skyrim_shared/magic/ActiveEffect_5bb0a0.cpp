// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5bb0a0 ActiveEffect_5bb0a0::GetMagnitude
// CI hash: 0x5bb0a0 ?GetMagnitude@ActiveEffect_5bb0a0@@QEAAMXZ
// Adapted bodies: none.
#include "ActiveEffect_5bb0a0.h"

// The magnitude, tapered over the effect's last seconds unless it is fixed. Two of the base effect's flags turn the taper off.
float ActiveEffect_5bb0a0::GetMagnitude()
{
    if (HasFixedMagnitude()) {
        return magnitude;
    }
    float weight;
    float curve;
    float taper;
    const EffectSetting5bb0a0* const setting = effect->baseEffect;
    if (!(setting->flags & 0x600)) {
        weight = setting->taperWeight;
        curve = setting->taperCurve;
        taper = setting->taperDuration;
    } else {
        weight = 0.0f;
        curve = 0.0f;
        taper = 0.0f;
    }
    return GetTaperedMagnitude5bb0a0(magnitude, duration - elapsedSeconds, taper, curve, weight);
}
