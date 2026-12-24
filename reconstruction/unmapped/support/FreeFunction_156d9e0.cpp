// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156d9e0 Function156d9e0
// Adapted bodies: none.
#include "FreeFunction_156d9e0.h"
#include <cstring>

// Format a number into an allocated string and refresh its stored length.
String156d9e0* Function156d9e0(String156d9e0* result, unsigned value)
{
    char buffer[32];
    Format156d9e0(buffer, sizeof(buffer), g_format156d9e0, value);
    const auto length = std::strlen(buffer);
    auto* data = Allocate156d9e0(length);
    if (!data) {
        result->data = nullptr;
    } else {
        Copy156d9e0(data, buffer, length + 1);
// The allocation places its length header immediately before the text.
        auto* header = reinterpret_cast<Header156d9e0*>(data) - 1;
        header->length = length;
        result->data = data;
        header->length = std::strlen(data);
    }
    return result;
}
