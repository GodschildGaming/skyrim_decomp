// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1492d30 Function1492d30
// Adapted bodies: none.
#include "FreeFunction_1492d30.h"

// Sums matching chain node counts, builds a temporary buffer, fills it, and swaps its fields into a_out.
void Function1492d30(const Node_1492d30* a_head, Buffer_1492d30* a_out)
{
    std::uint32_t total = 0u;
    for (const Node_1492d30* cur = a_head; cur != nullptr; cur = cur->next10) {
        const std::uint32_t flags = cur->flags20;
        const std::uint32_t kind = flags & 3u;
        if (static_cast<std::uint8_t>(kind) != 3u) {
            break;
        }
        total += (flags >> 8) & 0x3FFu;
    }

    Buffer_1492d30 temp(total);
    FillBuffer_1492d30(a_head, &temp, 0u);

    // NOTE: original binary dereferences a_out directly without a null check.
    const std::uint32_t prev18 = a_out->field18;
    a_out->field18 = temp.field18;
    temp.field18 = prev18;

    const std::uint64_t prev00 = a_out->field00;
    a_out->field00 = temp.field00;
    temp.field00 = prev00;

    const std::uint64_t prev08 = a_out->field08;
    a_out->field08 = temp.field08;
    temp.field08 = prev08;

    const std::uint32_t prev10 = a_out->field10;
    a_out->field10 = temp.field10;
    temp.field10 = prev10;
}
