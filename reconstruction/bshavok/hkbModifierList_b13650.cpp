// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ChildInfo_acc490.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb13650 hkbModifierList::GetChildren
// CI hash: 0xb13650 ?GetChildren@hkbModifierList@@UEBAXIAEAUChildrenInfo@@@Z
// Adapted bodies: none.
#include "hkbModifierList_b13650.h"

// All modifiers of the list.
void hkbModifierList::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_childrenOut) const
{
    if (!(a_flags & 2)) {
        if (enable || !(a_flags & 1)) {
            const int numModifiers = modifiers._size;
            a_childrenOut.SetSize(numModifiers);
            for (int i = 0; i < numModifiers; i++) {
                a_childrenOut.nodes->_data[i].node = modifiers._data[i];
            }
        }
    }
}
