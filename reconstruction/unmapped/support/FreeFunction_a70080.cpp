// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa70080 Functiona70080
// Adapted bodies: none.
#include "FreeFunction_a70080.h"

// Find the last matching group with the highest nonnegative priority.
Groupa70080* Functiona70080(Indexa70080* index, const char* name)
{
    Groupa70080* best = nullptr;
    std::int64_t priority = 0;
    for (unsigned i = 0; i < index->count; ++i) {
        auto& group = index->groups[i];
        for (unsigned j = 0; j < group.count; ++j) {
            const auto& candidate = group.names[j];
            if (CompareNamesa70080(candidate.text, name) == 0) {
                if (group.priority >= priority) {
                    priority = group.priority;
                    best = &group;
                }
                break;
            }
        }
    }
    return best;
}
