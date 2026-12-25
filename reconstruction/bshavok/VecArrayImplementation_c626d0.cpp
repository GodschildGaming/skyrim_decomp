// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc626d0 VecArrayImplementation::reserve
// CI hash: 0xc626d0 ?reserve@VecArrayImplementation@@UEAAXH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "VecArrayImplementation_c626d0.h"

// Makes room for a_count vectors.
void VecArrayImplementation::reserve(int a_count)
{
    Reserve_c626d0(*allocator, floats, a_count * numComponents);
}
