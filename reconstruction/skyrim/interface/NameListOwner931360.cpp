// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x931360 NameListOwner931360::RemoveName
// CI hash: 0x931360 ?RemoveName@NameListOwner931360@@QEAAXAEBVFixedString931360@@@Z
// Adapted bodies: none
#include "NameListOwner931360.h"

// Removes a name from the list when it is there.
void NameListOwner931360::RemoveName(const FixedString931360& a_name)
{
    const std::uint32_t index = names.Find(a_name);
    if (index < names.count._size) {
        names.RemoveRange(index, 1);
    }
}
