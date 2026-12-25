// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x9987e0 Function9987e0
// Adapted bodies: none.

#include "FreeFunction_9987e0.h"

// Updates sub-object transform state, runs base update, and fires threshold triggers based on mode80.
void Function9987e0(MainObj_9987e0* a_obj, void* a_arg)
{
    // NOTE: original dereferences a_obj without null check.
    SubObj_9987e0* sub = a_obj->sub70;
    if (sub && sub->state18 == 0u) {
        UpdateSub_9987e0(sub);
        sub->VFunc5_9987e0(&a_obj->vec4C);
        sub->VFunc4_9987e0(&a_obj->vec30);
    }

    BaseUpdate_9987e0(a_obj, a_arg);

    Vec3_9987e0 pos{0.0f, 0.0f, 0.0f};
    a_obj->VFunc5_9987e0(&pos);

    if (!a_obj->triggered7C) {
        std::uint32_t mode = a_obj->mode80;
        if (mode == 1u) {
            if (pos.z > a_obj->threshold78) {
                TriggerUp_9987e0();
                a_obj->triggered7C = true;
            }
        } else if (mode == 2u) {
            if (pos.z < a_obj->threshold78) {
                TriggerDown_9987e0();
                a_obj->triggered7C = true;
            }
        }
    }
}
