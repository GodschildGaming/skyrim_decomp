// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe67690 Functione67690
// Adapted bodies: none.
#include "FreeFunction_e67690.h"

// Write the tag and truncated count followed by each 16-bit value.
void Functione67690(const Record_e67690* record, Stream_e67690* stream)
{
    {
        unsigned tag = record->tag;
        stream->table->write(stream, &tag, sizeof(tag));
    }

    const auto count = record->count;
    {
        unsigned length = static_cast<unsigned>(count);
        stream->table->write(stream, &length, sizeof(length));
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        auto value = record->values[i];
        stream->table->write(stream, &value, sizeof(value));
    }
}
