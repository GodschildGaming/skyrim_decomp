// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff0440 (reconstruction/gamebryo/niparticle/BSParticleSystemManager_ff0440.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff0530 BSParticleSystemManager::IsReadyff0530
// Adapted bodies: the walk over the particle systems and the children, and IsKindOf (similar to the CC0-1.0 sibling body cited in the header); from its twin 0xff0440 (reconstruction/gamebryo/niparticle/BSParticleSystemManager_ff0440.cpp)
// CI hash: 0xff0530 ?IsReadyff0530@BSParticleSystemManager@@SA_NPEAVNiObject@@PEAX@Z
#include "BSParticleSystemManager_ff0530.h"

// True when the object's type is the given one or derives from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// True when every particle system below the object is active and its modifier has an attached
// object of the expected type. A target, when given, must be the one the modifier holds.
bool BSParticleSystemManager::IsReadyff0530(NiObject* a_object, void* a_target)
{
    if (!a_object) {
        return false;
    }
    if (a_object->AsParticlesGeom()) {
        if (a_object->GetRTTI() != &g_particlesType331f120) {
            return false;
        }
        const ParticleSystem* system = static_cast<ParticleSystem*>(a_object);
        if (!system->isActive) {
            return false;
        }
        for (ParticleModifier* modifier = system->first; modifier; modifier = modifier->next) {
            if (modifier->GetRTTI() == &g_modifierType332e418) {
                NiObject* attached = modifier->attached;
                if (a_target && modifier->target != a_target) {
                    return false;
                }
                return attached && IsKindOf(attached, &g_objectType331f510);
            }
        }
        return false;
    }
    NiNode* node = a_object->AsNode();
    if (!node) {
        return true;
    }
    const std::uint32_t count = node->children.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        NiObject* child = node->children.data[i];
        if (child && !IsReadyff0530(child, a_target)) {
            return false;
        }
    }
    return true;
}
