// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x267920 Function267920
// CI hash: 0x267920 ?Function267920@@YAXPEAUSnapshot_267920@@PEAUSource_267920@@@Z
// Adapted bodies: none.
#include "FreeFunction_267920.h"

// Collect source properties and clear missing detail records.
void Function267920(Snapshot_267920* out, Source_267920* source)
{
    out->key = source->key;
    auto* item = Find_267920(source);
    out->related = item ? item->Resolve() : nullptr;
    if (auto* details = Read_267920(source)) {
        out->details.value = details->value;
        out->details.first = details->first;
        out->details.last = details->last;
    } else {
        std::memset(&out->details, 0, sizeof(out->details));
    }
    out->data = Data_267920(source);
    out->count = Count_267920(source);
    out->extra = Extra_267920(source);
}
