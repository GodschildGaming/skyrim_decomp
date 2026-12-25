// Source exposure: mixed (the pinned image listing; community headers; symbol names of sibling builds and CrashLogger names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x106df60 PointerSource106df60::Function106df60
// CI hash: 0x106df60 ?Function106df60@PointerSource106df60@@QEBAXAEAU?$hkArray@PEAX@@@Z
// Adapted bodies: none
#include "PointerSource106df60.h"

// Copies the list of pointers to the given array; leaves the array alone without data.
void PointerSource106df60::Function106df60(hkArray<void*>& a_out) const
{
    if (data)
    {
        SetArraySize(a_out, data->entries._size);
        CopyArrayElements(a_out._data, data->entries._data, data->entries._size);
    }
}
