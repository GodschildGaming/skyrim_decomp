// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LegalNote_125c310::LegalNote_125c310, LegalNote_125c310, Text_125c310: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// documentId, type, internalName, internalType, internalUrl, body, data, length, capacity, Set, Fill, a_document, a_text, a_length, Body_125c310, text: GUESS(low); builds a legal document record and fills it
// g_emptyText1b58020: GUESS(low) STANDIN; the text it holds is not recovered
#pragma once

#include <cstdint>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A short string that starts empty.
struct Text_125c310
{
    Text_125c310() : data(nullptr), length(0), capacity(0) { Set(g_emptyText1b58020, 0); }
    ~Text_125c310();
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// The text of the document, owned by the record.
struct Body_125c310
{
    Body_125c310() : text(nullptr) {}
    ~Body_125c310();

    char* text;  // 00
};

// The record built from a document.
struct LegalNote_125c310
{
    explicit LegalNote_125c310(const void* a_document);
    void Fill(const void* a_document);  // callee at 0x125c8a0

    std::int32_t  documentId;    // 00
    std::int32_t  type;          // 04
    Text_125c310  internalName;  // 08
    Text_125c310  internalType;  // 18
    Text_125c310  internalUrl;   // 28
    Body_125c310  body;          // 38
};
