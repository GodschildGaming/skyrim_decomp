// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the moves are those of the merged unmapped/support/FixedString_1349f30.h, included here.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// HeaderTexts12dbfa0, name, value, a_other: GUESS(low) STANDIN; the merged ServiceRequest.h has two texts of these sizes for a header of a request, that these are such a pair is a guess
// WideString1349f30, bnet::impl::FixedString, bnet::impl::StdAllocator: from the included header, labelled there
#pragma once

#include <cstddef>

#include "FixedString_1349f30.h"

// A short and a long wide text. guess: the name and the value of one header of a request.
class HeaderTexts12dbfa0
{
public:
    // noexcept: the exception data of 0x12dbfa0 carries the noexcept flag, and a terminate state covers its calls.
    HeaderTexts12dbfa0(HeaderTexts12dbfa0&& a_other) noexcept;  // compared: 0x12dbfa0

    WideString1349f30                                                       name;   // 00
    bnet::impl::FixedString<0xFD0, 1, 1, bnet::impl::StdAllocator<wchar_t>> value;  // 80
};
static_assert(offsetof(HeaderTexts12dbfa0, value) == 0x80, "HeaderTexts12dbfa0::value offset");
