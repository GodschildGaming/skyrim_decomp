// Source exposure: mixed (community declarations through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map insert follows NiTMapBase::SetAt of reconstruction/bssystem/NiStream_ee3980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x86ecf0 Function86ecf0
// CI hash: 0x86ecf0 ?Function86ecf0@@YAXAEAV?$NiTPointerMap@IPEAUObj86ecf0@@@@PEAUObj86ecf0@@@Z
// Adapted bodies: none from outside this repository; SetAt86ecf0 follows NiTMapBase::SetAt of the included reconstruction/bssystem/NiStream_ee3980.h, a body that header credits to no sibling, with the replacement step read from the pinned image listing.
#include "FreeFunction_86ecf0.h"

// Records an object and every object below it in the map, by key.
void Function86ecf0(Map86ecf0& a_map, Obj86ecf0* a_node)
{
    SetAt86ecf0(a_map, a_node->key, a_node);
    for (std::uint32_t i = 0; i < a_node->children._size; ++i) {
        Function86ecf0(a_map, a_node->children[i]);
    }
}
