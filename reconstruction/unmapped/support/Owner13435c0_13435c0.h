// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body of ~TextBuffer13435c0 follows the merged unit unmapped/support/Buffer126dff0 (0x126dff0), whose destructor is not inline.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextBuffer13435c0::~TextBuffer13435c0 from the merged unit unmapped/support/Buffer126dff0.cpp (0x126dff0)
// Owner13435c0, Owner13435c0::~Owner13435c0, TextBuffer13435c0, unk000, text, buffer, unk660, tree, storage, length, inlineText: GUESS(low) STANDIN; the class is not identified
// InnerBuffer_126dff0, TreeArray1343410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "TreeArray1343410_1343410.h"

// guess: a text that is kept in place while it is short, and in a block from the hooks otherwise.
struct TextBuffer13435c0
{
    // Empties the text; the storage member then gives its block back.
    ~TextBuffer13435c0()
    {
        storage.Clear();
        length = 0;
    }

    InnerBuffer_126dff0 storage;            // 000
    std::size_t         length;             // 018
    char                inlineText[0x400];  // 020
};
static_assert(offsetof(TextBuffer13435c0, length) == 0x18, "TextBuffer13435c0::length offset");
static_assert(sizeof(TextBuffer13435c0) == 0x420, "TextBuffer13435c0 size");

// A text, a buffer and a tree. The words between them are declared but not touched by the compared function.
struct Owner13435c0
{
    // Destroys the three members, last one first.
    ~Owner13435c0();  // compared: 0x13435c0

    std::uint64_t       unk000[0x228 / 8];   // 0000
    TextBuffer13435c0   text;                // 0228
    InnerBuffer_126dff0 buffer;              // 0648
    std::uint64_t       unk660[0x17A0 / 8];  // 0660
    TreeArray1343410    tree;                // 1E00
};
static_assert(offsetof(Owner13435c0, text) == 0x228, "Owner13435c0::text offset");
static_assert(offsetof(Owner13435c0, buffer) == 0x648, "Owner13435c0::buffer offset");
static_assert(offsetof(Owner13435c0, tree) == 0x1E00, "Owner13435c0::tree offset");
