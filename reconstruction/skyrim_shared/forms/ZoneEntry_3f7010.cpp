// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the sibling source momusdigital/f3_decomp).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x3f76c0. That unit is shaped like the sibling source cited below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
// 0x3f7010 ZoneEntry_3f7010::Function3f7010
// CI hash: 0x3f7010 ?Function3f7010@ZoneEntry_3f7010@@QEAAXPEAVSubNode@Obj3f7720@@@Z
// Adapted bodies: the compared body, from its twin 0x3f76c0 (reconstruction/unmapped/support/Obj3f76c0.cpp), which treats it as adapted from the singly linked list removal in the sibling source cited below (CC0-1.0).
#include "ZoneEntry_3f7010.h"

// Unlinks a_target from the zone's list and deletes it; a null target changes nothing.
void ZoneEntry_3f7010::Function3f7010(Obj3f7720::SubNode* a_target)
{
    if (a_target != nullptr) {
        Obj3f7720::SubNode* newHead = subHead;
        if (a_target == newHead) {
            newHead = a_target->next;
        } else {
            Obj3f7720::SubNode* prev = newHead;
            while (prev != nullptr) {
                Obj3f7720::SubNode* next = prev->next;
                if (a_target == next) {
                    prev->next = next->next;
                    break;
                }
                prev = next;
            }
        }
        subHead = newHead;
        delete a_target;
    }
}
