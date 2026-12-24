// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a4f10 Function15a4f10
// Adapted bodies: none.
#include "FreeFunction_15a4f10.h"

// Locate the first triple of values for the indexed record.
std::uint16_t* Function15a4f10(Records15a4f10* records, void*, std::uint32_t index)
{
    auto* data = records->count ? records->data : nullptr;
// NOTE: An empty range requires index zero and yields no record.
    auto* record = data + index;
    if (record && record->count && record->values) {
        return record->values + 3u * record->first;
    }
    return nullptr;
}
