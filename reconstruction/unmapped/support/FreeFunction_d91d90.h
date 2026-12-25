// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xd91e50 (unmapped/support/FreeFunction_d91e50), which makes the same test of the flags; the selection reads are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond91d90, Functiond92130, HasUsableSelection, LowerOf, a_context, a_selection, a_left, a_right: GUESS(low)
// SelectionRanged91d90, SelectionStated91d90, TextSourced91d90, TextLinkd91d90, TextContextd91d90, unk00, unk18, first, second, range, selection, source, link: GUESS(low) STANDIN; only what the two functions read is declared
#pragma once

#include <cstddef>
#include <cstdint>

// The two ends of a text selection, in either order.
struct SelectionRanged91d90 {
    std::uint8_t unk00[0x38];  // 00
    std::uint64_t first;       // 38
    std::uint64_t second;      // 40
};
static_assert(offsetof(SelectionRanged91d90, first) == 0x38, "SelectionRanged91d90::first offset");
static_assert(offsetof(SelectionRanged91d90, second) == 0x40, "SelectionRanged91d90::second offset");

// The selection state of a text field; its two flags replace those of the text source.
struct SelectionStated91d90 {
    std::uint8_t unk00[0x10];     // 00
    SelectionRanged91d90* range;  // 10
    std::uint8_t unk18[0x70];     // 18
    std::uint16_t first : 1;      // 88
    std::uint16_t second : 1;
};
static_assert(offsetof(SelectionStated91d90, range) == 0x10, "SelectionStated91d90::range offset");

// The text source, with its own copy of the two flags.
struct TextSourced91d90 {
    std::uint8_t unk00[0x70];  // 00
    std::uint16_t : 3;         // 70
    std::uint16_t first : 1;
    std::uint16_t : 1;
    std::uint16_t second : 1;
};

struct TextLinkd91d90 {
    std::uint8_t unk00[0x180];        // 00
    SelectionStated91d90* selection;  // 180
};
static_assert(offsetof(TextLinkd91d90, selection) == 0x180, "TextLinkd91d90::selection offset");

struct TextContextd91d90 {
    std::uint8_t unk00[0x110];  // 00
    TextSourced91d90* source;   // 110
    TextLinkd91d90* link;       // 118
};
static_assert(offsetof(TextContextd91d90, source) == 0x110, "TextContextd91d90::source offset");
static_assert(offsetof(TextContextd91d90, link) == 0x118, "TextContextd91d90::link offset");

// Tells whether there is a selection and its flags allow it to be read: the first flag clear or the second one set.
inline bool HasUsableSelection(const TextContextd91d90* a_context, const SelectionStated91d90* a_selection)
{
    if (!(a_selection ? bool(a_selection->first) : bool(a_context->source->first)) ||
        (a_selection ? a_selection->second : a_context->source->second)) {
        return a_selection != nullptr;
    }
    return false;
}

// Returns the smaller of two positions.
inline std::uint64_t LowerOf(std::uint64_t a_left, std::uint64_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

std::uint64_t Functiond91d90(const TextContextd91d90* a_context);  // compared: 0xd91d90
std::uint64_t Functiond92130(const TextContextd91d90* a_context);  // compared: 0xd92130
