// Source exposure: mixed (community headers; CrashLogger PDB names, through GFxDrawTextImpl_1181c50.h; the pinned image listing).
// Code origin: the resize follows the merged 0xd65850 (reconstruction/thirdparty/scaleform/ValueArrayd65850_d65850.cpp) and CommonLibSSE-NG; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TextRunArraye44e00::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT), its DestructArray from DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
// TextRunArraye44e00, TextRunArraye44e00::DestructArray, a_first, a_count, element, i: GUESS(low) STANDIN; the community GArrayDataBase with its allocator written in
// GArrayDataBase::Reserve, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::data, GArrayDataBase::size, GArrayDefaultPolicy::capacity, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same members, parameters and local of TextRunArraye44e00
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextRune44e00, TextRune44e00::unk00, TextRune44e00::format, TextRune44e00::paragraph, TextFormatd403b0, TextFormatd403b0::~TextFormatd403b0, TextFormatd403b0::unk00: GUESS(low) STANDIN; probably a run of text with its two formats
// Scaleform::Render::Text::ParagraphFormat: from thirdparty/scaleform/GFxDrawTextImpl_1181c50.h, labelled there
#pragma once

#include "GFxDrawTextImpl_1181c50.h"

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

// Probably the format of a run of text; only its size and its clean-up are known here.
struct TextFormatd403b0
{
    // Presumably releases the strings and objects that the format holds.
    ~TextFormatd403b0();  // callee at 0xd403b0

    std::uint64_t unk00[9];  // 00
};
static_assert(sizeof(TextFormatd403b0) == 0x48, "the size the element leaves for it");

// One element: plain values, a text format and a paragraph format.
struct TextRune44e00
{
    std::uint64_t                            unk00[4];   // 00
    TextFormatd403b0                         format;     // 20
    Scaleform::Render::Text::ParagraphFormat paragraph;  // 68
};
static_assert(offsetof(TextRune44e00, format) == 0x20, "format offset");
static_assert(offsetof(TextRune44e00, paragraph) == 0x68, "paragraph offset");
static_assert(sizeof(TextRune44e00) == 0x88, "element size");

// A growable array of elements that must be cleaned up.
struct TextRunArraye44e00
{
    // Presumably reallocates the block for the given capacity.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xe44b80

    // Destroys a run of elements from the last one back to the first.
    static void DestructArray(TextRune44e00* a_first, UPInt a_count)
    {
        TextRune44e00* element = a_first + a_count - 1;
        for (UPInt i = 0; i < a_count; ++i, --element) {
            element->~TextRune44e00();
        }
    }

    // Sets the length: destroys the elements cut off and adjusts the capacity, but builds no new elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize);  // compared: 0xe44e00

    TextRune44e00* data;      // 00
    UPInt          size;      // 08
    UPInt          capacity;  // 10
};
static_assert(offsetof(TextRunArraye44e00, size) == 0x08, "size offset");
static_assert(offsetof(TextRunArraye44e00, capacity) == 0x10, "capacity offset");
