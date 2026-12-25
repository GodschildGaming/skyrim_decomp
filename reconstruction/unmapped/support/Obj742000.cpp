// Source exposure: mixed (the pinned image listing; the merged twin, which draws on CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x742000 Obj742000::Function742000
// CI hash: 0x742000 ?Function742000@Obj742000@@QEAAXPEAX@Z
// Adapted bodies: Obj742000::Function742000, from its twin 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp)
#include "Obj742000.h"

// Takes the item out of the global list. The first node cannot be freed, so it takes over the second one's place.
void Obj742000::Function742000(void* a_item)
{
    if (!a_item) {
        return;
    }
    ListNode742000* const second = g_list3244cc0.next;
    if (!second && !g_list3244cc0.item) {
        return;
    }
    ListNode742000* current = &g_list3244cc0;
    ListNode742000* previous = &g_list3244cc0;
    while (current && current->item != a_item) {
        previous = current;
        current = current->next;
    }
    if (current) {
        if (current == &g_list3244cc0) {
            if (second) {
                g_list3244cc0.next = second->next;
                g_list3244cc0.item = second->item;
                second->next = nullptr;
                delete second;
            } else {
                g_list3244cc0.item = nullptr;
            }
        } else {
            previous->next = current->next;
            current->next = nullptr;
            delete current;
        }
    }
}
