// Source exposure: mixed (the pinned image listing; sibling source).
// Code origin: the body of the loop follows Obj3f7720::Function3f7720 (reconstruction/unmapped/support/Obj3f7720.cpp), which the target repeats inline.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RemoveItem3f70e0, from Obj3f7720::Function3f7720 (reconstruction/unmapped/support/Obj3f7720.cpp); that body is shaped like the list removal cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
// 0x3f70e0 Function3f70e0
// CI hash: 0x3f70e0 ?Function3f70e0@@YAXPEAVObj3f7720@@AEBI@Z
#include "FreeFunction_3f70e0.h"

// Removes the item with the given number from one group, and the group itself once it has no items left.
inline void RemoveItem3f70e0(Obj3f7720* a_list, Obj3f7720::ZoneEntry* a_group, const std::uint32_t& a_id)
{
    const std::uint32_t wanted = a_id;
    if (wanted == 0) {
        return;
    }

    Obj3f7720::SubNode* firstItem = a_group->subHead;
    if (firstItem) {
        Obj3f7720::SubNode* found = firstItem;
        while (found && found->id != wanted) {
            found = found->next;
        }
        if (found) {
            if (found == firstItem) {
                firstItem = found->next;
            } else {
                Obj3f7720::SubNode* before = firstItem;
                while (before) {
                    Obj3f7720::SubNode* const following = before->next;
                    if (found == following) {
                        before->next = following->next;
                        break;
                    }
                    before = following;
                }
            }
            a_group->subHead = firstItem;
            delete found;
        }
    }

    if (!a_group->subHead) {
        Obj3f7720::ZoneEntry* firstGroup = a_list->head;
        if (a_group == firstGroup) {
            firstGroup = a_group->next;
        } else {
            Obj3f7720::ZoneEntry* before = firstGroup;
            while (before) {
                Obj3f7720::ZoneEntry* const following = before->next;
                if (a_group == following) {
                    before->next = following->next;
                    break;
                }
                before = following;
            }
        }
        a_list->head = firstGroup;
        delete a_group;
    }
}

// Removes the item with the given number from every group of the list; the number zero removes nothing.
void Function3f70e0(Obj3f7720* a_list, const std::uint32_t& a_id)
{
    if (a_id == 0) {
        return;
    }
    Obj3f7720::ZoneEntry* group = a_list->head;
    while (group) {
        Obj3f7720::ZoneEntry* const following = group->next;
        RemoveItem3f70e0(a_list, group, a_id);
        group = following;
    }
}
