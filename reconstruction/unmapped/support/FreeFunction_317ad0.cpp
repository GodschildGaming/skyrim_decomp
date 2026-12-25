// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x317ad0 Function317ad0
// Adapted bodies: none
#include "FreeFunction_317ad0.h"

// Swaps a_target one position toward the head (a_moveUp) or tail of the linked list at +0x28.
void Function317ad0(Owner_317ad0* a_owner, void* a_target, bool a_moveUp)
{
    if (!a_target) {
        return;
    }
    bool moved = false;
    Node_317ad0* prev = nullptr;
    for (Node_317ad0* cur = &a_owner->head28; cur != nullptr; cur = cur->next) {
        Node_317ad0* const next = cur->next;
        if (!next && !cur->data) {
            break;
        }
        if (moved) {
            break;
        }
        if (cur->data == a_target) {
            if (a_moveUp) {
                if (prev) {
                    if (prev->data) {
                        cur->data = prev->data;
                    }
                    prev->data = a_target;
                }
            } else {
                if (next) {
                    if (next->data) {
                        cur->data = next->data;
                    }
                    next->data = a_target;
                }
            }
            moved = true;
        }
        prev = cur;
    }
}
