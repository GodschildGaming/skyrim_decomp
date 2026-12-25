// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; most text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
// Item13f9300, ShortText13f9300, ShortText13f9300::ShortText13f9300, length, text: GUESS(low) STANDIN
// text000, text060, text180, unk2A0, text2A8, text3B0, text410, valuesC30, listC98, listCB0, listCC8, listCE0: GUESS(low)
// InlineValues135c0e0: from FreeFunction_135c0e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_135c0e0.h"
#include "Obj134ddb0_134ddb0.h"

// A text that is always kept in place.
template <std::size_t Capacity>
struct ShortText13f9300
{
    // Starts empty.
    ShortText13f9300() : length(0) { text[0] = 0; }

    std::size_t length;              // 00
    char        text[Capacity + 1];  // 08
};

// The items of a growing array. The merged HookedVector_12735a0.h has a view of the class from its destructor, ItemCF8.
struct Item13f9300
{
    InlineText134ddb0<0x38>   text000;    // 000 (size 0x60)
    InlineText134ddb0<0xF8>   text060;    // 060 (size 0x120)
    InlineText134ddb0<0xF8>   text180;    // 180 (size 0x120)
    std::uint64_t             unk2A0;     // 2A0, no value of its own; the clearing sets it to zero
    ShortText13f9300<0xF8>    text2A8;    // 2A8 (size 0x108)
    InlineText134ddb0<0x38>   text3B0;    // 3B0 (size 0x60)
    InlineText134ddb0<0x7F8>  text410;    // 410 (size 0x820)
    InlineValues135c0e0<9>    valuesC30;  // C30 (size 0x68)
    // The types of the elements are not established; the items of listCC8 are 0xAC78 bytes long.
    std::vector<std::uint8_t> listC98;  // C98
    std::vector<std::uint8_t> listCB0;  // CB0
    std::vector<std::uint8_t> listCC8;  // CC8
    std::vector<std::uint8_t> listCE0;  // CE0
};
static_assert(offsetof(Item13f9300, text060) == 0x060, "Item13f9300::text060 offset");
static_assert(offsetof(Item13f9300, text180) == 0x180, "Item13f9300::text180 offset");
static_assert(offsetof(Item13f9300, text2A8) == 0x2A8, "Item13f9300::text2A8 offset");
static_assert(offsetof(Item13f9300, text3B0) == 0x3B0, "Item13f9300::text3B0 offset");
static_assert(offsetof(Item13f9300, text410) == 0x410, "Item13f9300::text410 offset");
static_assert(offsetof(Item13f9300, valuesC30) == 0xC30, "Item13f9300::valuesC30 offset");
static_assert(offsetof(Item13f9300, listC98) == 0xC98, "Item13f9300::listC98 offset");
static_assert(offsetof(Item13f9300, listCE0) == 0xCE0, "Item13f9300::listCE0 offset");
static_assert(sizeof(Item13f9300) == 0xCF8, "Item13f9300 size");
