// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe35950 Functione35950
// Adapted bodies: none
#include "FreeFunction_e35950.h"

// Parses a floating-point argument and writes the clamped scaled 16-bit value and flag into every list entry.
void Functione35950(void* a_unused, List_e35950* a_list, const Args_e35950* a_args)
{
    (void)a_unused;
    // NOTE: original function does not check a_list, a_args, a_args->data00, or a_list->data00 for null.
    const Arg_e35950* items = a_args->data00;
    std::uint32_t idx = 0u;
    if (items[0].type00 == 2u) {
        idx = 1u;
        if (a_args->count08 < 2u) {
            return;
        }
    }

    if (items[idx].type00 != 3u) {
        return;
    }

    const std::size_t strLen = items[idx].len10;
    const void* strPtr = items[idx].ptr08;
    float parsed = 0.0f;
    ParseFloat_e35950(&parsed, strPtr, strLen);
    const float val = parsed;
    if (val == 0.0f) {
        return;
    }

    for (std::size_t i = 0u; i < a_list->count08; ++i) {
        Entry_e35950* entry = a_list->data00[i];
        std::int32_t scaled;
        if (val < 3276.8) {
            scaled = static_cast<std::int32_t>(val * 20.0f);
        } else {
            scaled = 0xFFFF;
        }
        entry->flags42 |= 0x8u;
        entry->val3E = static_cast<std::uint16_t>(scaled);
    }
}
