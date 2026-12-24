// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1194650 Owner1194650::Function1194650
// Adapted bodies: none.
// CI hash: 0x1194650 ?Function1194650@Owner1194650@@QEAAXPEAVPageVisitor1194650@@@Z
#include "Owner1194650_1194650.h"

// Gives every node of the list at unk658 to a_visitor, then passes the region at unk38 on to the callee.
void Owner1194650::Function1194650(PageVisitor1194650* a_visitor)
{
    for (Link1194650* link = unk658.next; link != &unk658; link = link->next) {
        const Node1194650* node = static_cast<const Node1194650*>(link);
        a_visitor->Unk_01(kEntryKind1194650, node->unk28, node->unk38, (node->unk30 + (kPageSize1194650 - 1)) & ~(kPageSize1194650 - 1));
    }
    Callee1192510Host::Callee1192510(unk38, a_visitor, unk28, kRegionCode1194650);
}