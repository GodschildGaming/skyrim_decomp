// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b2e30 Function12b2e30
// Adapted bodies: none
#include "FreeFunction_12b2e30.h"

struct MapIter_12b2e30
{
    MapNode_12b2e30* ptr;
};

static inline MapIter_12b2e30 FindNode_12b2e30(const std::uint64_t& a_key)
{
    MapNode_12b2e30* const head = gMapHead_33516e8;
    MapNode_12b2e30* result = head;
    MapNode_12b2e30* node = head->parent;
    while (!node->isNil) {
        if (node->key < a_key) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    if (result == head || a_key < result->key) {
        return { head };
    }
    return { result };
}

// Logs if enabled, locks the global map, looks up a_key, and calls Notify10 on the entry if found.
void Function12b2e30(std::uint64_t a_key)
{
    if (gDebugState_31e0138->enabled09 == 0) {
        return;
    }
    Log_12b1ed0(a_key, 0x200000000000BULL, gLogTag_1ad92d0);

    LockGuard_12b2e30 guard(&gMapLock_33516f8);
    MapNode_12b2e30* const it = FindNode_12b2e30(a_key).ptr;
    if (it != gMapHead_33516e8 && it->value) {
        it->value->Notify10();
    }
}
