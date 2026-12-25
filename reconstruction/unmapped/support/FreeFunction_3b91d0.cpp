// 0x3b91d0 Function3b91d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_3b91d0.h"

// Resolves a default action if none is supplied, looks up and queries the matching entry for actor/target, and validates the resulting record unless flag bit 0x2 is set.
Result_3b91d0* Function3b91d0(Context_3b91d0* ctx, Actor_3b91d0* actor, void* target, Action_3b91d0* action)
{
    Result_3b91d0* result = nullptr;
    if (action == nullptr) {
        action = LookupDefaultAction_3b91d0(0x40u);
    }
    if (actor != nullptr && action != nullptr) {
        TreeNode_3b91d0* node = LookupNode_3b91d0(ctx, actor);
        if (node != nullptr) {
            Entry_3b91d0* entry = FindEntry_3b91d0(node, action->id28);
            if (entry != nullptr) {
                QueryBuf_3b91d0 query;
                InitQuery_3b91d0(&query, actor, target, nullptr);
                result = FindResult_3b91d0(entry, &query, actor->field68);
                if (result != nullptr && (result->flags2A & 0x2u) == 0u) {
                    if (!CheckResult_3b91d0(result)) {
                        result = nullptr;
                    }
                }
            }
        }
    }
    return result;
}
