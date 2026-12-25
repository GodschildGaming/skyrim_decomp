// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_o2.cpp:159
// 0xf71bc0 ControllerConverter_f71bc0::ConvertTree
// CI hash: 0xf71bc0 ?ConvertTree@ControllerConverter_f71bc0@@QEAAXPEAVNiObject@@@Z
// Adapted bodies: ControllerConverter_f71bc0::ConvertTree follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ControllerConverter_f71bc0.h"

// Converts the roll, look-at and path controllers of a scene object and of everything below it.
void ControllerConverter_f71bc0::ConvertTree(NiObject* a_object)
{
    if (a_object && NiIsKindOf(&g_niAVObjectRTTI, a_object))
    {
        NiAVObject*       object = static_cast<NiAVObject*>(a_object);
        NiTimeController* controller = object->GetControllers();
        while (controller)
        {
            // Read first: the conversion may take the controller out of the list.
            NiTimeController* next = controller->GetNext();
            if (NiIsKindOf(&g_niRollControllerRTTI, controller))
            {
                static_cast<NiRollController*>(controller)->Convert();
            }
            else if (NiIsKindOf(&g_niLookAtControllerRTTI, controller))
            {
                static_cast<NiLookAtController*>(controller)->Convert();
            }
            else if (NiIsKindOf(&g_niPathControllerRTTI, controller))
            {
                static_cast<NiPathController*>(controller)->Convert();
            }
            controller = next;
        }

        if (object->IsNode())
        {
            NiNode* node = static_cast<NiNode*>(object);
            for (std::uint32_t i = 0; i < node->m_kChildren.GetSize(); ++i)
            {
                ConvertTree(node->m_kChildren.GetAt(i));
            }
        }
    }
}
