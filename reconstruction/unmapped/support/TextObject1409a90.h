// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; the text's constructor is a twin of unmapped/support/InlineText_13d8820: source copied, the room for text and the append callee replaced.
// SPDX-License-Identifier: CC0-1.0
// TextObject1409a90, text, a_text: GUESS(low) STANDIN; the class is not identified
// Obj1458750: from Obj1458750.h, labelled there
// InlineText, Append: GUESS(low) STANDIN; declared in the included ServiceRequest.h
// Adapted bodies: reconstruction/unmapped/support/InlineText_13d8820.cpp
#pragma once

#include <cstddef>

#include "Obj1458750.h"
#include "ServiceRequest.h"

// Text with room for 127 characters and the terminator in place. The merged unit unmapped/buffers/InlineText1271510
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x80>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1271510

template <>
InlineText<char, 0x80>::InlineText(const char* a_text);

static_assert(sizeof(InlineText<char, 0x80>) == 0xA0, "InlineText size");

// An object that adds a text to its base class.
class TextObject1409a90 : public Obj1458750
{
public:
    // Starts with a copy of a_text.
    TextObject1409a90(const char* a_text);  // compared: 0x1409a90

    ~TextObject1409a90() override;  // not reconstructed here

    InlineText<char, 0x80> text;  // 10
};
static_assert(offsetof(TextObject1409a90, text) == 0x10, "TextObject1409a90::text offset");
static_assert(sizeof(TextObject1409a90) == 0xB0, "TextObject1409a90 size");
