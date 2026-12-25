// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb137c0 hkbModifierList::Unk17
// CI hash: 0xb137c0 ?Unk17@hkbModifierList@@UEAAXAEAVNodeVisitor@@PEAX@Z
// Adapted bodies: none.
#include "hkbModifierList_b137c0.h"

// Shows every modifier of the list to the visitor.
void hkbModifierList::Unk17(NodeVisitor& a_visitor, void* a_arg2)
{
    const int numModifiers = modifiers._size;
    for (int i = 0; i < numModifiers; i++) {
        a_visitor.Functionaeef80(modifiers._data[i], a_arg2);
    }
}
