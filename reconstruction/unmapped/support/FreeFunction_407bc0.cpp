// 0x407bc0 Function407bc0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_407bc0.h"

// Tests whether the specified bit index is set in a 32-bit flag word.
static inline bool TestBit_407bc0(std::uint32_t flags, std::uint32_t bit) {
    return ((flags >> bit) & 1u) != 0u;
}

// Finds a record by key in container->head30, notifies if not suppressed, resets state30, and drains its node list.
// NOTE: original assumes container, keyPtr (when head30 is non-null), g_saveLoadState_407bc0, and each list node while count50 > 0 are non-null.
void Function407bc0(Container_407bc0* container, const std::uint32_t* keyPtr) {
    Record_407bc0* rec = container->head30;
    if (rec == nullptr) {
        return;
    }

    std::uint32_t targetKey = *keyPtr;
    while (rec != nullptr) {
        std::uint32_t recKey = rec->key20;
        if (recKey == targetKey) {
            if (!TestBit_407bc0(g_saveLoadState_407bc0->flags340, 1u)) {
                std::uint32_t keyCopy = recKey;
                NotifyKey_407bc0(&rec->sub28, &keyCopy);
            }

            rec->state30 = 0u;
            while (rec->count50 != 0u) {
                ListNode_407bc0* node = rec->head40;
                ListNode_407bc0* next = node->next00;
                rec->head40 = next;
                if (next != nullptr) {
                    next->prev08 = nullptr;
                } else {
                    rec->tail48 = nullptr;
                }
                Entry_407bc0* data = node->data10;
                rec->pool38.ReleaseNode(node);
                --rec->count50;
                delete data;
            }
            return;
        }
        rec = rec->next10;
    }
}
