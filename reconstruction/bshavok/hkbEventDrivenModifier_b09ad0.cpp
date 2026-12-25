// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ChildInfo_acc490.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09ad0 hkbEventDrivenModifier::GetChildren
// CI hash: 0xb09ad0 ?GetChildren@hkbEventDrivenModifier@@UEBAXIAEAUChildrenInfo@@@Z
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09ad0.h"

// The wrapped modifier is the only child; a caller may leave it out while it sleeps.
void hkbEventDrivenModifier::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_childrenOut) const
{
    if (!(a_flags & 2)) {
        if (!(a_flags & 1) || (isActive && enable)) {
            a_childrenOut.SetSize(1);
            a_childrenOut.nodes->_data[0].node = modifier;
        }
    }
}
