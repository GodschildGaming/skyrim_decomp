// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xd91e50 (unmapped/support/FreeFunction_d91e50), which makes the same test of the flags; the selection reads are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd91d90 Functiond91d90
// 0xd92130 Functiond92130
// Adapted bodies: HasUsableSelection, from Functiond91e50 (unmapped/support/FreeFunction_d91e50) in this repository; no outside source.
#include "FreeFunction_d91d90.h"

// Returns the lower end of the text selection, or zero when there is none to read.
std::uint64_t Functiond91d90(const TextContextd91d90* a_context)
{
    const SelectionStated91d90* const selection = a_context->link->selection;
    if (HasUsableSelection(a_context, selection)) {
        const SelectionRanged91d90* const range = selection->range;
        return LowerOf(range->first, range->second);
    }
    return 0;
}

// Returns the upper end of the text selection, or zero when there is none to read.
std::uint64_t Functiond92130(const TextContextd91d90* a_context)
{
    const SelectionStated91d90* const selection = a_context->link->selection;
    if (HasUsableSelection(a_context, selection)) {
        const SelectionRanged91d90* const range = selection->range;
        return range->second >= range->first ? range->second : range->first;
    }
    return 0;
}
