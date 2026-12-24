// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x189690 Function189690
// Adapted bodies: none.
#include "FreeFunction_189690.h"

// Build the record name with optional additional text and formatting.
void Function189690(Text189690* out, Record189690* record, void* extra, void* format, unsigned flags)
{
    out->Set189690(record->source.table->Name189690(&record->source), 0);
    if (extra) {
        out->Append189690(Text189690(Resolve189690(extra)));
    }
    if (format)
        out->Format189690(format, flags);
}
