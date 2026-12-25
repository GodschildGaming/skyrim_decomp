// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab5220 hkSimpleLocalFrame::GetDescendants
// CI hash: 0xab5220 ?GetDescendants@hkSimpleLocalFrame@@UEBAXAEAU?$hkArray@PEBVhkLocalFrame@@@@AEAVhkMemoryAllocator@@@Z
// Adapted bodies: none.
#include "hkSimpleLocalFrame_ab5220.h"

// Adds the children, each followed by its own descendants.
void hkSimpleLocalFrame::GetDescendants(hkArray<const hkLocalFrame*>& a_descendantsOut, hkMemoryAllocator& a_allocator) const
{
    if (GetNumChildFrames() == 0) {
        return;
    }
    for (int i = 0; i < GetNumChildFrames(); i++) {
        const hkLocalFrame* child = GetChildFrame(i);
        if (child) {
            a_descendantsOut.PushBack(a_allocator, child);
            child->GetDescendants(a_descendantsOut, a_allocator);
        }
    }
}
