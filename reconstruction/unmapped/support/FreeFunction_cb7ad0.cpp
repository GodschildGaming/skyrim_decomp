// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcb7ad0 RemoveAtcb7ad0
// CI hash: 0xcb7ad0 ?RemoveAtcb7ad0@@YAXHAEAU?$hkArray@I@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_cb7ad0.h"

// Removes one element and moves the ones after it down.
void RemoveAtcb7ad0(int a_index, hkArray<std::uint32_t>& a_array)
{
    --a_array._size;
    CopyWordscb7ad0(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * sizeof(std::uint32_t));
}
