// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14ad440 Function14ad440
// Adapted bodies: none.
#include "FreeFunction_14ad440.h"

// Strip a trailing pair of brackets from a nonempty name.
bool Function14ad440(const Text_14ad440* input, Text_14ad440* output)
{
    const char* text = input->value;
    const auto length = static_cast<unsigned>(std::strlen(text));
    if (length <= 2 || text[length - 2] != '[' || text[length - 1] != ']')
        return false;

    const size_t count = length - 2;
    Buffer_14ad440 buffer(length, 8);
    char* name = buffer.data;
    ::strncpy_s(name, count + 1, input->value, count);
    name[static_cast<unsigned>(count)] = '\0';
    Assign_14ad440(output, name);
    return true;
}
