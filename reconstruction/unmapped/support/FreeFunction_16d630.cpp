// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16d630 Function16d630
// Adapted bodies: none
#include "FreeFunction_16d630.h"

// Sets the thread-local tag to 0x61, looks up extra data 0x81 on a_self, clears and deletes its linked nodes, and restores the tag.
void Function16d630(void* a_self)
{
    TagScope_16d630 scope(0x61u);
    Extra_16d630* const extra = FindExtra_16d630(a_self, 0x81u);
    List_16d630* const list = extra != nullptr ? &extra->list10 : nullptr;
    if (list != nullptr) {
        Node_16d630* cur = list->next08;
        while (cur != nullptr) {
            Node_16d630* const next = cur->next08;
            cur->next08 = nullptr;
            delete list->next08;
            list->next08 = next;
            cur = next;
        }
        list->head00 = nullptr;
    }
}
