// 0x156db70 Function156db70
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_156db70.h"

// Formats an RGB color triple into a stack buffer and writes a newly allocated counted string to out.
CountedString_156db70* Function156db70(CountedString_156db70* out, const ColorRgb_156db70* color)
{
    char formatted[128];
    FormatBuffer_156db70(
        formatted,
        sizeof(formatted),
        g_colorFormat_156db70,
        static_cast<double>(color->red),
        static_cast<double>(color->green),
        static_cast<double>(color->blue));

    const std::size_t length = std::strlen(formatted);
    char* const buffer = AllocCountedString_156db70(length);
    if (!buffer) {
        out->text = nullptr;
        return out;
    }

    std::memcpy(buffer, formatted, length + 1);
    reinterpret_cast<std::size_t*>(buffer)[-1] = length;
    out->text = buffer;
    reinterpret_cast<std::size_t*>(buffer)[-1] = std::strlen(buffer);
    return out;
}
