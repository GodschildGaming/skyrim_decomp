// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xfa9f60 Functionfa9f60
// Adapted bodies: none.

#include "FreeFunction_fa9f60.h"

#include <intrin.h>

// Unlinks a ref-counted node from an owner's singly linked list and releases its reference.
void Functionfa9f60(Owner_fa9f60* a_owner, Node_fa9f60* a_target)
{
// NOTE: original dereferences a_owner without null check.
    Node_fa9f60* cur = a_owner->head30;
    Node_fa9f60* prev = nullptr;
    while (cur) {
        Node_fa9f60* next = cur->next38;
        if (cur == a_target) {
            cur->parent30 = nullptr;
            Node_fa9f60* old = nullptr;
            if (prev) {
                old = prev->next38;
                if (old == next) {
                    return;
                }
                if (next) {
                    // Increment reference count for the new successor link.
                    _InterlockedIncrement(&next->refCount08);
                }
                prev->next38 = next;
            } else {
                old = a_owner->head30;
                if (old == next) {
                    return;
                }
                if (next) {
                    // Increment reference count for the new head node.
                    _InterlockedIncrement(&next->refCount08);
                }
                a_owner->head30 = next;
            }
            if (old) {
                // Decrement reference count and destroy when the last reference drops.
                if (_InterlockedExchangeAdd(&old->refCount08, -1) == 1) {
                    old->vtable->deleteThis(old);
                }
            }
            return;
        }
        prev = cur;
        cur = next;
    }
}
