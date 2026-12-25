// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4190c0 Sky::UpdateSkyStaticRefs
// CI hash: 0x4190c0 ?UpdateSkyStaticRefs@Sky@@QEAAXXZ
// Adapted bodies: none
#include "Sky_4190c0.h"

// Updates every static sky reference and removes those whose update returns false.
void Sky::UpdateSkyStaticRefs()
{
    for (std::uint32_t i = 0; i < skyStaticRefData._size; ++i) {
        SkyStaticRefData* refData = static_cast<SkyStaticRefData*>(skyStaticRefData.data);
        if (!Function419150(refData[i])) {
            // The last element takes the free place, unless the removed one was the last.
            const std::uint32_t removed = 1;
            const std::uint32_t total = skyStaticRefData._size;
            const std::uint32_t after = total - i - removed;
            const std::uint32_t moved = after < removed ? after : removed;
            skyStaticRefData.RemoveElements(skyStaticRefData.data, i, total - moved, moved, sizeof(SkyStaticRefData));
            --skyStaticRefData._size;
            --i;
        }
    }
}
