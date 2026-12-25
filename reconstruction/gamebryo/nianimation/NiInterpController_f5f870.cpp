// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_o2.cpp:731
// 0xf5f870 NiInterpController::GuaranteeTimeRange
// CI hash: 0xf5f870 ?GuaranteeTimeRange@NiInterpController@@SAXPEAVNiAVObject@@MM@Z
// Adapted bodies: NiInterpController::GuaranteeTimeRange follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiInterpController_f5f870.h"

// Makes every interpolator controller of an object, of its two geometry properties and of all objects below it cover
// the given time range.
void NiInterpController::GuaranteeTimeRange(NiAVObject* a_object, float a_startTime, float a_endTime)
{
    for (NiTimeController* control = a_object->GetControllers(); control; control = control->GetNext())
    {
        NiInterpController* interpController =
            NiIsKindOf(&g_niInterpControllerRTTI, control) ? static_cast<NiInterpController*>(control) : nullptr;
        if (interpController)
        {
            interpController->GuaranteeTimeRange(a_startTime, a_endTime);
        }
    }

    BSGeometry* geometry = a_object->IsGeometry();
    if (geometry)
    {
        for (int i = 0; i < 2; ++i)
        {
            NiProperty* property = geometry->m_spProperties[i];
            if (property)
            {
                for (NiTimeController* control = property->GetControllers(); control; control = control->GetNext())
                {
                    NiInterpController* interpController = NiIsKindOf(&g_niInterpControllerRTTI, control)
                        ? static_cast<NiInterpController*>(control)
                        : nullptr;
                    if (interpController)
                    {
                        interpController->GuaranteeTimeRange(a_startTime, a_endTime);
                    }
                }
            }
        }
    }

    NiNode* node = a_object->IsNode();
    if (node)
    {
        for (std::uint32_t i = 0; i < node->m_kChildren.GetSize(); i++)
        {
            NiAVObject* child = node->m_kChildren.GetAt(i);
            if (child)
            {
                GuaranteeTimeRange(child, a_startTime, a_endTime);
            }
        }
    }
}
