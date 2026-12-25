// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf56e50 Functionf56e50
// Adapted bodies: none.
#include "FreeFunction_f56e50.h"

// Write the selected label with its optional suffix or clear the output for an empty slot.
void Functionf56e50(const Table_f56e50* table, unsigned index, char* output)
{
    if (!output)
        return;
    if (!table->slots[index].item) {
        *output = '\0';
        return;
    }

    const auto& text = table->texts[index];
    auto size = std::strlen(text.first) + 1;
    if (text.second) {
        size += std::strlen(text.second) + 6;
        write_f56e50(output, size, format_f56e50, text.first, separator_f56e50, text.second);
    } else {
        copy_f56e50(output, size, text.first);
    }
}
