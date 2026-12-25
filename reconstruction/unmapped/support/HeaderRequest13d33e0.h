// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the list, the header and the shape of AddHeader follow unmapped/support/HeaderRequest_13423d0.h of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AddHeader and the constructor of the header, from HeaderRequest::AddHeader and RequestHeader in unmapped/support/HeaderRequest_13423d0.h and .cpp of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0)
// HeaderRequest13d33e0, AddHeader, unk0000, headers, a_name, a_value: GUESS(low) STANDIN; the original owner is unknown
// RequestHeader13d33e0, name, value, RequestHeaderList13d33e0, Add, a_header, unk00: GUESS(low) STANDIN; the original names are unknown
// CopiedText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "CopiedText.h"

// One header: its name and its value.
struct RequestHeader13d33e0
{
    // Copies both texts, the name first.
    RequestHeader13d33e0(const CopiedText<wchar_t, 0x30>& a_name, const CopiedText<wchar_t, 0xFD0>& a_value) :
        name(a_name),
        value(a_value)
    {
    }

    CopiedText<wchar_t, 0x30>  name;   // 0000
    CopiedText<wchar_t, 0xFD0> value;  // 0080
};
static_assert(offsetof(RequestHeader13d33e0, value) == 0x80, "RequestHeader13d33e0::value offset");
static_assert(sizeof(RequestHeader13d33e0) == 0x2040, "RequestHeader13d33e0 size");

// A growing list of headers.
class RequestHeaderList13d33e0
{
public:
    // Presumably appends a_header.
    void Add(RequestHeader13d33e0&& a_header);  // callee at 0x12ea460

    std::uint8_t unk00[0x20];  // 00
};

// guess: a web request. Only its list of headers is known here.
class HeaderRequest13d33e0
{
public:
    // Adds one header made from copies of the two texts.
    void AddHeader(const CopiedText<wchar_t, 0x30>& a_name, const CopiedText<wchar_t, 0xFD0>& a_value);  // compared: 0x13d33e0

    std::uint8_t             unk0000[0x1378];  // 0000
    RequestHeaderList13d33e0 headers;          // 1378
};
static_assert(offsetof(HeaderRequest13d33e0, headers) == 0x1378, "HeaderRequest13d33e0::headers offset");
