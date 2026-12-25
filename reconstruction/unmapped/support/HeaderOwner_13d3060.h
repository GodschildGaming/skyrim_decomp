// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; the constructor of HeaderValue_13d3060 follows InlineText of the merged unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// HeaderOwner, AddHeader, unk0000, headers, HeaderList_12ea460, Add, unk00, Header_13d3060, name, value, a_name, a_value, a_header: GUESS(low) STANDIN; the original owner is unknown
// HeaderName_13d3060, HeaderValue_13d3060, AssignMultibyte_12e6e40, heap, length, inlineText, a_text, a_count: GUESS(low) STANDIN; the same layouts as HeaderName and HeaderValue in ServiceRequest.h
// HeapBlock, RecordUpdates, CountCharacters_128eb90: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "ServiceRequest.h"

// The name of a header: wide text with room for 47 characters and the terminator in place.
class HeaderName_13d3060
{
public:
    // Starts as a copy of a_text. A separate function at 0x12dc0e0; InlineText in ServiceRequest.h has an inline constructor instead.
    HeaderName_13d3060(const wchar_t* a_text);

    HeapBlock<wchar_t> heap;              // 00
    std::size_t        length;            // 18
    wchar_t            inlineText[0x30];  // 20
};
static_assert(offsetof(HeaderName_13d3060, length) == 0x18, "HeaderName_13d3060::length");
static_assert(sizeof(HeaderName_13d3060) == 0x80, "HeaderName_13d3060 size");

// The value of a header: wide text with room for 4047 characters and the terminator in place.
class HeaderValue_13d3060
{
public:
    // Starts as the wide form of a_text, whose terminator is converted with it.
    HeaderValue_13d3060(const char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        AssignMultibyte_12e6e40(a_text, RecordUpdates::CountCharacters_128eb90(a_text) + 1);
    }

    // guess: replaces the text with a_count bytes of multibyte text, like the merged WideText12fd9f0::AssignMultibyte.
    void AssignMultibyte_12e6e40(const char* a_text, std::size_t a_count);

    HeapBlock<wchar_t> heap;               // 00
    std::size_t        length;             // 18
    wchar_t            inlineText[0xFD0];  // 20
};
static_assert(offsetof(HeaderValue_13d3060, length) == 0x18, "HeaderValue_13d3060::length");
static_assert(sizeof(HeaderValue_13d3060) == 0x1FC0, "HeaderValue_13d3060 size");

// One header: its name and its value.
struct Header_13d3060
{
    // Makes the name first, then reads a_value and makes the value from it.
    template <class Value>
    Header_13d3060(const wchar_t* a_name, const Value& a_value) :
        name(a_name),
        value(a_value)
    {
    }

    HeaderName_13d3060  name;   // 0000
    HeaderValue_13d3060 value;  // 0080
};
static_assert(offsetof(Header_13d3060, value) == 0x80, "Header_13d3060::value");
static_assert(sizeof(Header_13d3060) == 0x2040, "Header_13d3060 size");

// A growing list of headers.
class HeaderList_12ea460
{
public:
    // guess: appends a_header. A separate function at 0x12ea460.
    void Add(Header_13d3060&& a_header);

    std::uint8_t unk00[0x20];  // 00
};

// guess: a web request. Only its list of headers is known here.
class HeaderOwner
{
public:
    // Adds one header. a_value is narrow text: an array, or a pointer that is read after the name is made.
    template <class Value>
    void AddHeader(const wchar_t* const& a_name, const Value& a_value)
    {
        headers.Add(Header_13d3060(a_name, a_value));
    }

    std::uint8_t       unk0000[0x1378];  // 0000
    HeaderList_12ea460 headers;          // 1378
};
static_assert(offsetof(HeaderOwner, headers) == 0x1378, "HeaderOwner::headers");
