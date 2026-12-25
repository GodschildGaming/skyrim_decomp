// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc63a60 VecArrayImplementation::setVec
// CI hash: 0xc63a60 ?setVec@VecArrayImplementation@@UEAAXHPEBM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "VecArrayImplementation_c63a60.h"

// Stores the components of one vector.
void VecArrayImplementation::setVec(int a_index, const float* a_values)
{
    for (int i = 0; i < numComponents; ++i) {
        floats._data[a_index * numComponents + i] = a_values[i];
    }
}
