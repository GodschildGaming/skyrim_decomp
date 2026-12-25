// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58aac0 Function58aac0
// Adapted bodies: none.
#include "FreeFunction_58aac0.h"

// Prepare the named reader and process its contents when available.
void Function58aac0(Source_58aac0* source, void* output)
{
    Prepare_58aac0(source);
    Reader_58aac0 reader(source->name ? source->name : fallback_58aac0);
    if (reader.ready()) {
        Read_58aac0(output, &reader);
        reader.finish();
    }
}
