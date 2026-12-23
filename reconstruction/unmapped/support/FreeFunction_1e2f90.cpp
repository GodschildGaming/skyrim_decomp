// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e2f90 Function1e2f90
// CI hash: 0x1e2f90 ?Function1e2f90@@YAPEAXH@Z
// Adapted bodies: none.
#include "FreeFunction_1e2f90.h"

// Visit populated slots until the query finishes or the table ends.
void* Function1e2f90(int index)
{
    void* result = nullptr;
    if (index < 106) {
        Query1e2f90 query{&g_methods1e2f90, index, nullptr};
        if (g_enabled1e2f90) {
            int status = 1;
            for (unsigned i = 0; i < 138 && status == 1; ++i) {
                if (auto* item = g_items1e2f90[i])
                    status = query.methods->visit(&query, item);
            }
        }
        result = query.result;
    }
    return result;
}
