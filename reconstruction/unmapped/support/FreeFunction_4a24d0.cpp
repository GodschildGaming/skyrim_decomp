// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a24d0 Function4a24d0
// Adapted bodies: none.
#include "FreeFunction_4a24d0.h"

// Resolve a stored identifier and guard against recursive warnings for missing objects.
void Function4a24d0(Link4a24d0* link, Reader4a24d0* reader)
{
    unsigned id = link->id;
    remap4a24d0(&id, context4a24d0(reader, -1));
    void* object = convert4a24d0(resolve4a24d0(id), 0, sourceType4a24d0, targetType4a24d0, 0);
    if (object) {
        link->object = object;
    } else if (id) {
        if (!warning4a24d0) {
            warning4a24d0 = true;
            reader->table->warn(reader);
            warning4a24d0 = false;
        }
        link->object = nullptr;
    }
    finish4a24d0(&link->tail, reader);
}
