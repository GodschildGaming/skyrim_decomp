// Source exposure: mixed (community declarations; Fallout 4 sibling; target listing).
// Code origin: adapted Fallout 4 reset body; existing target-derived declarations and cast helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf99e30 NiParticleSystem::PerformSystemReset
// Adapted bodies: NiParticleSystem::PerformSystemReset from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_o2_mnipoint3copy.cpp:8
// PerformSystemReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiParticleSystem_f99e30.h"

namespace
{
    // Selects particle-system controllers through their runtime type chain.
    inline NiPSysModifierCtlr* CastPSysCtlr(const NiRTTI* a_rtti, NiTimeController* a_object)
    {
        return a_object != nullptr
            ? (a_object->MatchesRuntimeType(a_rtti) ? static_cast<NiPSysModifierCtlr*>(a_object) : nullptr)
            : nullptr;
    }
}

// Clears particles and resets each modifier and modifier controller.
void NiParticleSystem::PerformSystemReset()
{
    NiPSysData* data = particleData.get();
    data->ClearAllParticles(0);
    data->addedParticleCount = 0;
    data->addedParticlesBase = 0;
    lastUpdate = -FLT_MAX;
    modelBound.SetCenterAndRadius(g_niPointZero, 0.0f);

    NiTListItem<NiPointer<NiPSysModifier>>* pos = modifierList.head;
    while (pos != nullptr) {
        NiPSysModifier* modifier = modifierList.GetNext(pos).get();
        modifier->HandleReset();
    }

    for (NiTimeController* ctrl = controllers; ctrl != nullptr; ctrl = ctrl->next) {
        NiPSysModifierCtlr* psysCtlr = CastPSysCtlr(&g_psysCtlrRTTI, ctrl);
        if (psysCtlr != nullptr) {
            psysCtlr->Reset();
        }
    }
}
