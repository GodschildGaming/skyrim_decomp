// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f1190 Function3f1190
// CI hash: 0x3f1190 ?Function3f1190@@YAXAEAPEAUNode_3f1190@@PEAU1@1@Z
// Adapted bodies: none.
#include "FreeFunction_3f1190.h"

// Insert before the requested node, treating a null position as the end.
void Function3f1190(Node_3f1190*& head, Node_3f1190* position, Node_3f1190* node)
{
    Node_3f1190* current = head;
    if (position == current) {
        node->next = current;
        head = node;
        return;
    }

    while (current) {
        Node_3f1190* next = current->next;
        if (next == position) {
            current->next = node;
            node->next = next;
            return;
        }
        current = next;
    }
}
