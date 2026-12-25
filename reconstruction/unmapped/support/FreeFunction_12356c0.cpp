// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12356c0 Function12356c0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_12356c0.h"

// Prepare info, call selector->Select, commit the selection on success, notify selector->OnFailure if commit fails, and return whether commit succeeded (false if prepare or select failed).
bool Function12356c0(Owner_12356c0* self, Selector_12356c0* selector, void* arg3, void* arg4)
{
    Info_12356c0 info;
    bool result = false;
    if (PrepareInfo_12356c0(self, &info)) {
        if (selector->Select(&info, GetFilter_12356c0(), arg3)) {
            result = CommitSelection_12356c0(self, arg3, arg4);
            if (!result) {
                selector->OnFailure();
            }
        }
    }
    return result;
}
