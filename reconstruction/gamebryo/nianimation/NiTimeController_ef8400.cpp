// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xef85d0 (reconstruction/gamebryo/nianimation/NiTimeController_ef85d0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xef8400 NiTimeController_ef8400::StartAnimations
// CI hash: 0xef8400 ?StartAnimations@NiTimeController_ef8400@@SAXPEAVNiObjectNET_ef8400@@M@Z
// Adapted bodies: the compared body, from its twin 0xef85d0 (reconstruction/gamebryo/nianimation/NiTimeController_ef85d0.cpp).
#include "NiTimeController_ef8400.h"

// Walks the controller list, then the two properties of a geometry, then the children of a node.
void NiTimeController_ef8400::StartAnimations(NiObjectNET_ef8400* a_object, float a_time)
{
    for (NiTimeController_ef8400* controller = a_object->controllers; controller; controller = controller->next) {
        controller->Start(a_time);
    }

    // The shared NiObject only names the geometry class; the view in this header has the two properties.
    if (BSGeometry_ef8400* geometry = reinterpret_cast<BSGeometry_ef8400*>(a_object->AsGeometry())) {
        if (geometry->effectState && geometry->effectState->controllers) {
            StartAnimations(geometry->effectState, a_time);
        }
        if (geometry->lightingProperty && geometry->lightingProperty->controllers) {
            StartAnimations(geometry->lightingProperty, a_time);
        }
    }

    if (a_object->AsNode()) {
        NiNode_ef8400* node = static_cast<NiNode_ef8400*>(a_object);
        for (std::uint32_t i = 0; i < node->childCapacity; ++i) {
            if (NiObjectNET_ef8400* child = node->children[i]) {
                StartAnimations(child, a_time);
            }
        }
    }
}
