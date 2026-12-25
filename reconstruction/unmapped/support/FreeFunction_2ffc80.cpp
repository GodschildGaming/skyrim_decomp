// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2ffc80 Function2ffc80
// Adapted bodies: none
#include "FreeFunction_2ffc80.h"

// Update or remove the extra health entry on a reference when its base form supports health.
void Function2ffc80(RefObj_2ffc80* ref, float health)
{
    TESHealthForm* healthForm = dynamic_cast<TESHealthForm*>(ref->baseObject40);
    if (healthForm)
    {
        ExtraHealth_2ffc80* extra = FindExtra_2ffc80(&ref->extraList70, 0x25u);
        if (extra)
        {
            if (health == static_cast<float>(healthForm->GetFormHealth()))
            {
                RemoveExtra_2ffc80(&ref->extraList70, extra, true);
            }
            else
            {
                extra->health10 = health;
            }
        }
        else if (health != static_cast<float>(healthForm->GetFormHealth()))
        {
            SetExtraHealth_2ffc80(&ref->extraList70, health);
        }
    }
}
