// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a6870 Function4a6870
// Adapted bodies: none.

#include "FreeFunction_4a6870.h"

// Allocates, loads, and appends a CTDA condition node to the singly-linked list at a_head.
void Function4a6870(CondNode_4a6870** a_head, void* a_file)
{
    // NOTE: original dereferences a_head without null check when a_file has a CTDA subrecord.
    if (!a_file) {
        return;
    }

    if (GetSubRecordType_4a6870(a_file) == 0x41445443u) {
        CondNode_4a6870* node = new CondNode_4a6870();
        LoadNode_4a6870(node, a_file);

        CondNode_4a6870** tail = a_head;
        while (*tail) {
            tail = &(*tail)->next00;
        }
        *tail = node;
    }
}
