// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156db70, ColorRgb_156db70, CountedString_156db70: GUESS(low)
// FormatBuffer_156db70, AllocCountedString_156db70, g_colorFormat_156db70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct ColorRgb_156db70 {
    float red;
    float green;
    float blue;
};

struct CountedString_156db70 {
    char* text;
};

extern const char g_colorFormat_156db70[];

int FormatBuffer_156db70(char* buffer, std::size_t capacity, const char* format, ...);
char* AllocCountedString_156db70(std::size_t length);

// Formats an RGB color triple into a stack buffer and writes a newly allocated counted string to out.
CountedString_156db70* Function156db70(CountedString_156db70* out, const ColorRgb_156db70* color);  // compared: 0x156db70
