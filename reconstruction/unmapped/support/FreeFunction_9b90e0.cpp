// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9b90e0 Function9b90e0
// Adapted bodies: none
#include "FreeFunction_9b90e0.h"

// Decrements the node reference count and destroys sub-objects and child entries when it reaches zero.
void Function9b90e0(Node_9b90e0* node)
{
    if (node == nullptr) {
        return;
    }

    // Atomically decrement node reference count before tearing down owned resources.
    if (_InterlockedDecrement(&node->refCount) == 0) {
        DestroySub50_9b90e0(&node->sub50);
        DestroySub20_9b90e0(&node->sub20);

        ChildEntry_9b90e0* child10 = node->child10;
        if (child10 != nullptr) {
            // Atomically decrement child10 reference count and delete on last reference.
            if (_InterlockedDecrement(&child10->refCount) == 0) {
                ReleaseString_9b90e0(&child10->str10);
                ReleaseString_9b90e0(&child10->str08);
                delete child10;
            }
        }

        ChildEntry_9b90e0* child08 = node->child08;
        if (child08 != nullptr) {
            // Atomically decrement child08 reference count and delete on last reference.
            if (_InterlockedDecrement(&child08->refCount) == 0) {
                ReleaseString_9b90e0(&child08->str10);
                ReleaseString_9b90e0(&child08->str08);
                delete child08;
            }
        }

        delete node;
    }
}
