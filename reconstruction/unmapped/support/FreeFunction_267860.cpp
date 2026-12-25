// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x267860 Function267860
// Adapted bodies: none.
#include "FreeFunction_267860.h"

// Collect the resolved item, optional settings and range information from a source.
Snapshot_267860* Function267860(Snapshot_267860* result, Source_267860* source)
{
    result->options.mode = 0;
    result->options.data = nullptr;
    result->options.flags = 0;
    result->options.range[0] = 0;
    result->options.range[1] = 0;
    result->owner = source->owner;
    void* item = nullptr;
    void* entry = lookup_267860(source);
    if (entry)
        item = resolve_267860(entry);
    result->item = item;
    if (auto options = options_267860(source))
    {
        result->options.data = options->data;
        result->options.mode = options->mode;
        result->options.flags = options->flags;
    }
    else
    {
        std::memset(&result->options, 0, sizeof(result->options));
    }
    result->first = first_267860(source);
    result->count = count_267860(source);
    result->last = last_267860(source);
    return result;
}
