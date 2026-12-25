// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x134d630 (unmapped/support/FreeFunction_134d630.cpp) and 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for other kinds of value
// SPDX-License-Identifier: CC0-1.0
// JsonText1328600, a_value, a_text: GUESS(low) STANDIN; the original name is unknown
// Function1327ae0, Function13738d0, Function1389810, Function1389a40, Function13a1220, g_name1afa840, a_builder, a_name: GUESS(low)
// bnet::_impl::JsonBuilder, bnet::_impl::_detail::ToValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included headers
// RecordText1263460, TextBody1263460, InlineText13008e0, storage, inlineText: GUESS(low) STANDIN; declared in the included headers
// PrepareJsonValue1301110, Function13005b0, AppendText_128b8d0: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText13008e0.h"
#include "FreeFunction_128ab20.h"
#include "RecordText1263460.h"
#include "TextBuffer1407990.h"

// The name that two of the functions give their value.
extern const char g_name1afa840[];  // 0x1afa840

// The text of a number, with room for 1799 characters in place.
class JsonText1328600 : public RecordText1263460<InlineText13008e0>
{
public:
    // Starts empty, then takes over the text of the converted number.
    explicit JsonText1328600(std::int32_t a_value)
    {
        *this = bnet::_impl::_detail::ToValue(a_value);
    }

    // The same for an unsigned number of 64 bits.
    explicit JsonText1328600(std::uint64_t a_value)
    {
        *this = bnet::_impl::_detail::ToValue(a_value);
    }

    // guess: replaces the text with the other one, taking over its heap block when it has one.
    // noexcept: the exception data of the image marks 0x1328600 as a function that cannot throw.
    JsonText1328600& operator=(bnet::_impl::_detail::ToValue&& a_text) noexcept;  // callee at 0x1328600
};
static_assert(offsetof(JsonText1328600, inlineText) == 0x20, "JsonText1328600::inlineText offset");
static_assert(sizeof(JsonText1328600) == 0x728, "JsonText1328600 size");

// Each adds a member with that kind of value to the object being built; two of them always use the same name.
void Function1327ae0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::int32_t a_value);   // compared: 0x1327ae0
void Function13738d0(bnet::_impl::JsonBuilder* a_builder, std::uint64_t a_value);                      // compared: 0x13738d0
void Function1389810(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint16_t a_value);  // compared: 0x1389810
void Function13a1220(bnet::_impl::JsonBuilder* a_builder, std::uint64_t a_value);                      // compared: 0x13a1220

// Adds the number without a name.
void Function1389a40(bnet::_impl::JsonBuilder* a_builder, std::uint16_t a_value);  // compared: 0x1389a40
