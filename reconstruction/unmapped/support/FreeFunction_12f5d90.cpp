// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f5d90 Source_12f5d90::Function12f5d90
// CI hash: 0x12f5d90 ?Function12f5d90@Source_12f5d90@@QEAA?AUResult_12f5d90@@PEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_12f5d90.h"

// Build a result in a temporary workspace and transfer ownership to the caller.
Result_12f5d90 Source_12f5d90::Function12f5d90(void* first, void* last)
{
    Workspace_12f5d90 workspace(input);
    return transfer_12f5d90(build_12f5d90(&workspace, first, last));
}
