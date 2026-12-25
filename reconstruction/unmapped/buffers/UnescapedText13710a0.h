// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UnescapedText13710a0, AppendTo, Text, a_text, a_count, a_out, end, digits, character, encoded, kBackslash: GUESS(low) STANDIN; the class is not identified
// InlineText1270130, InlineText14107c0: GUESS(low) STANDIN; named after the address of their append method
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../support/Obj128edf0.h"

// Text types whose append method is known only by its address.
class InlineText1270130
{
public:
    void Append(const char* a_text, unsigned __int64 a_count);  // callee at 0x1270130, declared only
};

class InlineText14107c0
{
public:
    void Append(const char* a_text, unsigned __int64 a_count);  // callee at 0x14107c0, declared only
};

// Adds text with four-digit character escapes to a text object.
class UnescapedText13710a0
{
public:
    // Appends a_count characters of a_text to a_out and turns each escape (backslash, u, four hexadecimal digits) into UTF-8.
    // Escapes from D800 to DFFF are dropped. Returns a_count.
    template <class Text>
    static std::size_t AppendTo(const char* a_text, std::size_t a_count, Text* a_out);
};

// The character that starts an escape.
constexpr char kBackslash = 0x5C;

template <class Text>
std::size_t UnescapedText13710a0::AppendTo(const char* a_text, std::size_t a_count, Text* a_out)
{
    const char* const end = a_text + a_count;
    for (; a_text != end; ++a_text) {
        if (*a_text == kBackslash && static_cast<std::size_t>(end - a_text) >= 6 && a_text[1] == 'u') {
            const char* const digits = a_text + 2;
            const std::uint16_t character = Obj128edf0::Function128edf0(digits);
            if (character < 0x80) {
                const char encoded[] = { static_cast<char>(character), 0 };
                a_out->Append(encoded, 1);
            } else if (character < 0x800) {
                const char encoded[] = { static_cast<char>(0xC0 | (character >> 6)), static_cast<char>(0x80 | (character & 0x3F)), 0 };
                a_out->Append(encoded, 2);
            } else if (character < 0xD800 || character > 0xDFFF) {
                const char encoded[] = { static_cast<char>(0xE0 | (character >> 12)), static_cast<char>(0x80 | ((character >> 6) & 0x3F)),
                    static_cast<char>(0x80 | (character & 0x3F)), 0 };
                a_out->Append(encoded, 3);
            }
            a_text = digits + 3;
        } else {
            a_out->Append(a_text, 1);
        }
    }
    return a_count;
}
