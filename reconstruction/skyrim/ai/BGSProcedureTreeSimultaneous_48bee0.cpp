// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x48bee0 BGSProcedureTreeSimultaneous::Function48bee0
// Adapted bodies: none
#include "BGSProcedureTreeSimultaneous_48bee0.h"

// Validates that an execution state matches this node's type and that all populated child entries are valid.
bool BGSProcedureTreeSimultaneous::Function48bee0(ExecState* state) const
{
    const std::uint64_t* stateType = state->GetStateType();
    bool valid = (*GetExpectedType() == *stateType);
    if (valid) {
        std::uint32_t count = state->entryCount;
        for (std::uint32_t i = 0; i < count && valid; ++i) {
            ExecStateEntry& entry = state->entries[i];
            if (entry.childState) {
                valid = (entry.childIndex < childCount);
                if (valid) {
                    valid = children[entry.childIndex]->ValidateChild(entry.childState);
                }
            }
        }
    }
    return valid;
}
