// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x571640 Function571640
// CI hash: 0x571640 ?Function571640@@YAXPEAUView571640@@PEAUSource571640@@@Z
// Adapted bodies: none.
#include "FreeFunction_571640.h"

// Read a string property and activate its corresponding entry if present.
void Function571640(View571640* view, Source571640* source)
{
    Value571640 value;
    readValue571640(source->context, source->data, key571640, &value, (source->flags & 0x8f) == 8);
    if ((value.flags & 0x8f) == 4) {
        const char* name = value.managed571640() ? *value.indirect : value.data;
        if (auto entry = lookup571640(&view->table, name))
            activate571640(entry);
    }
}
