// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextFormat128f170, Write, a_out, a_size, a_format, a_arguments: GUESS(low) STANDIN; the owner of the function is unknown
// Adapted bodies: none.
#pragma once

#include <cstdarg>
#include <cstddef>

struct TextFormat128f170
{
    // Separate function at 0x128f170: writes formatted text and returns the length of the whole text, or a negative number.
    static int Write(char* a_out, std::size_t a_size, const char* a_format, std::va_list a_arguments);
};
