// Source exposure: mixed (the pinned image listing; community headers; symbol names of sibling builds and CrashLogger names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10aa420 ShortArray10aa420::Assign10aa420
// CI hash: 0x10aa420 ?Assign10aa420@ShortArray10aa420@@QEAAXPEBGH@Z
// Adapted bodies: none
#include "ShortArray10aa420.h"

// Replaces the values of the array with copies of the given ones; does nothing without values or with its own.
void ShortArray10aa420::Assign10aa420(const std::uint16_t* a_values, int a_count)
{
    if (a_values && _data != a_values)
    {
        SetArraySize(*this, a_count);
        CopyArrayElements(_data, a_values, a_count);
    }
}
