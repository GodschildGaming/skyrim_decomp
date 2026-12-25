// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_f2.cpp:251
// 0xf99d30 NiParticleSystem::FindMinBeginKeyTimeRecursive
// CI hash: 0xf99d30 ?FindMinBeginKeyTimeRecursive@NiParticleSystem@@KAXPEAVNiAVObject@@AEAM@Z
// Adapted bodies: NiParticleSystem::FindMinBeginKeyTimeRecursive follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiParticleSystem_f99d30.h"

// Lowers the time to the earliest begin key time of the modifier controllers in all particle systems below an object.
void NiParticleSystem::FindMinBeginKeyTimeRecursive(NiAVObject* a_object, float& a_minTime)
{
    if (!a_object)
    {
        return;
    }

    if (NiIsKindOf(&g_niParticleSystemRTTI, a_object))
    {
        for (NiTimeController* controller = a_object->GetControllers(); controller; controller = controller->GetNext())
        {
            if (NiIsKindOf(&g_psysCtlrRTTI, controller) && controller->m_fLoKeyTime < a_minTime)
            {
                a_minTime = controller->m_fLoKeyTime;
            }
        }
    }
    else if (a_object->IsNode())
    {
        NiNode* node = static_cast<NiNode*>(a_object);
        for (std::uint32_t i = 0; i < node->m_kChildren.GetSize(); ++i)
        {
            NiAVObject* child = node->m_kChildren.GetAt(i);
            if (child)
            {
                FindMinBeginKeyTimeRecursive(child, a_minTime);
            }
        }
    }
}
