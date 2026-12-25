// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117cc60 Function117cc60
// Adapted bodies: none.
#include "FreeFunction_117cc60.h"

// Create a single instance under the manager lock and reject duplicate requests.
void* Function117cc60(const Options_117cc60* options)
{
    auto manager = manager_117cc60;
    if (!manager)
        return nullptr;

    auto lock = &manager->lock;
    enter_117cc60(lock);
    if (instance_117cc60) {
        leave_117cc60(lock);
        return nullptr;
    }

    Options_117cc60 local = *options;
    local.count = 1;
    instance_117cc60 = open_117cc60(manager_117cc60, name_117cc60, 0, &local);
    leave_117cc60(lock);
    return instance_117cc60;
}
