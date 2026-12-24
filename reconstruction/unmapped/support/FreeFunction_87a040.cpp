// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87a040 Function87a040
// Adapted bodies: none.
#include "FreeFunction_87a040.h"

// Write the entry count, both parts of each entry, its value and the list trailer.
void Function87a040(void*, Source_87a040* source, void* output)
{
    auto list = reinterpret_cast<List_87a040*>(source->base_87a040 + source->offset_87a040);
    unsigned count = list ? list->count_87a040 : 0;
    writeCount_87a040(output, count);
    for (unsigned i = 0; i < count; ++i) {
        auto& entry = list->entries_87a040[i];
        writePart_87a040(&entry.first_87a040, output);
        writePart_87a040(&entry.second_87a040, output);
        writeField_87a040(output, &entry.value_87a040, 4, 4, 0);
    }
// BUG: A missing list still gets dereferenced for its trailer.
    writeTail_87a040(output, list->tail_87a040);
}
