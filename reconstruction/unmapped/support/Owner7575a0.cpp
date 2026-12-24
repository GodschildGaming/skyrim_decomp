// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Owner7575a0::Function7575a0 from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); member offsets follow this function's code.
// 0x7575a0 Owner7575a0::Function7575a0
// CI hash: 0x7575a0 ?Function7575a0@Owner7575a0@@QEAAXPEAX@Z
#include "Owner7575a0.h"

// Removes the matching setting node from the intrusive linked list and deletes unlinked heap nodes.
void Owner7575a0::Function7575a0(void* a_setting)
{
    if (a_setting == nullptr)
    {
        return;
    }

    INISettingNode* const head     = &list118;
    INISettingNode* const headNext = head->next;
    if (headNext == nullptr && head->item == nullptr)
    {
        return;
    }

    INISettingNode* cur  = head;
    INISettingNode* prev = head;
    while (cur != nullptr && cur->item != a_setting)
    {
        prev = cur;
        cur  = cur->next;
    }

    if (cur != nullptr)
    {
        if (cur == head)
        {
            if (headNext != nullptr)
            {
                list118.next   = headNext->next;
                head->item     = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            }
            else
            {
                head->item = nullptr;
            }
        }
        else
        {
            prev->next = cur->next;
            cur->next  = nullptr;
            delete cur;
        }
    }
}
