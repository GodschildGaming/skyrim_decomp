// Source exposure: mixed (the pinned image listing; community declarations; sibling source, through the shared list header).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d330 EffectSetting::Function14d330
// CI hash: 0x14d330 ?Function14d330@EffectSetting@@SAXPEAV1@@Z
// Adapted bodies: the compared body, from its look-alike 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp)
#include "EffectSetting_14d330.h"

// Unlinks the first node that holds the setting and deletes it. The first node of the list cannot be
// deleted: it takes over the content of the second one.
void EffectSetting::Function14d330(EffectSetting* a_setting)
{
    if (!a_setting) {
        return;
    }
    Func_14c970* const head = &g_list2076650;
    Func_14c970* const headNext = head->next;
    if (!headNext && !head->item) {
        return;
    }
    Func_14c970* node = head;
    Func_14c970* previous = head;
    while (node && node->item != a_setting) {
        previous = node;
        node = node->next;
    }
    if (node) {
        if (node == head) {
            if (headNext) {
                head->next = headNext->next;
                head->item = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            } else {
                head->item = nullptr;
            }
        } else {
            previous->next = node->next;
            node->next = nullptr;
            delete node;
        }
    }
}
